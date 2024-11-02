#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wiringPi.h>
#include <wiringSerial.h>
#include <lcd.h>
#include <time.h>
#include <unistd.h>

#define BUTTON_PIN 0  // GPIO 17
#define BUZZER_PIN 1  // GPIO 18
#define LED_PIN 2     // GPIO 27

#define LCD_RS 25     // GPIO 26
#define LCD_E 24      // GPIO 19
#define LCD_D4 23     // GPIO 13
#define LCD_D5 22     // GPIO 6
#define LCD_D6 21     // GPIO 5
#define LCD_D7 14     // GPIO 11

#define GSM_SERIAL "/dev/ttyAMA0"
#define GPS_SERIAL "/dev/ttyS0"
#define BAUD_RATE 9600

#define MAX_GPS_STRING 100
#define MAX_PHONE_NUMBERS 2
#define MAX_SMS_LENGTH 160

int lcd;
int gsmFd, gpsFd;
char currentGpsLocation[MAX_GPS_STRING] = "Unknown";
char* emergencyPhoneNumbers[MAX_PHONE_NUMBERS] = {"+919483567728", "+913457568348"};

void setupGpio() {
    wiringPiSetup();
    pinMode(BUTTON_PIN, INPUT);
    pullUpDnControl(BUTTON_PIN, PUD_UP);
    pinMode(BUZZER_PIN, OUTPUT);
    pinMode(LED_PIN, OUTPUT);
    
    digitalWrite(BUZZER_PIN, LOW);
    digitalWrite(LED_PIN, LOW);
}

void setupLcd() {
    lcd = lcdInit(2, 16, 4, LCD_RS, LCD_E, LCD_D4, LCD_D5, LCD_D6, LCD_D7, 0, 0, 0, 0);
    if (lcd == -1) {
        fprintf(stderr, "LCD initialization failed\n");
        exit(1);
    }
    lcdClear(lcd);
    lcdPuts(lcd, "System Ready");
}

void setupSerial() {
    gsmFd = serialOpen(GSM_SERIAL, BAUD_RATE);
    gpsFd = serialOpen(GPS_SERIAL, BAUD_RATE);
    if (gsmFd == -1 || gpsFd == -1) {
        fprintf(stderr, "Unable to open serial device\n");
        exit(1);
    }
}

void sendAtCommand(const char* command) {
    serialPuts(gsmFd, command);
    serialPuts(gsmFd, "\r\n");
    delay(1000);
}

void initializeGsmModule() {
    sendAtCommand("AT");
    sendAtCommand("AT+CMGF=1");  // Set SMS text mode
}

void updateGpsLocation() {
    char buffer[MAX_GPS_STRING];
    int index = 0;
    char c;

    // Read until we get a complete NMEA sentence
    while ((c = serialGetchar(gpsFd)) != '\n' && index < MAX_GPS_STRING - 1) {
        buffer[index++] = c;
    }
    buffer[index] = '\0';

    // Check if it's a GGA sentence (contains location data)
    if (strstr(buffer, "$GPGGA") != NULL) {
        // Parse the GGA sentence to extract latitude and longitude
        char* token = strtok(buffer, ",");
        int field = 0;
        char lat[20], lon[20];
        while (token != NULL) {
            if (field == 2) strcpy(lat, token);
            if (field == 4) strcpy(lon, token);
            token = strtok(NULL, ",");
            field++;
        }
        snprintf(currentGpsLocation, MAX_GPS_STRING, "Lat: %s, Lon: %s", lat, lon);
    }
}

void sendEmergencySms(const char* location) {
    char message[MAX_SMS_LENGTH];
    snprintf(message, MAX_SMS_LENGTH, "Emergency! Location: %s", location);

    for (int i = 0; i < MAX_PHONE_NUMBERS; i++) {
        char atCommand[50];
        snprintf(atCommand, sizeof(atCommand), "AT+CMGS=\"%s\"", emergencyPhoneNumbers[i]);
        
        sendAtCommand(atCommand);
        serialPuts(gsmFd, message);
        serialPutchar(gsmFd, 26);  // Ctrl+Z to end SMS
        delay(5000);  // Wait for SMS to be sent
    }
}

int checkForStopSms() {
    sendAtCommand("AT+CMGL=\"ALL\"");
    delay(1000);
    
    char buffer[1024];
    int bytesRead = 0;
    while (serialDataAvail(gsmFd)) {
        buffer[bytesRead++] = serialGetchar(gsmFd);
    }
    buffer[bytesRead] = '\0';

    if (strstr(buffer, "STOP") != NULL) {
        sendAtCommand("AT+CMGD=1,4");  // Delete all SMS
        return 1;
    }
    return 0;
}

void activateBuzzer() {
    digitalWrite(BUZZER_PIN, HIGH);
}

void deactivateBuzzer() {
    digitalWrite(BUZZER_PIN, LOW);
}

void handleEmergency() {
    lcdClear(lcd);
    lcdPuts(lcd, "Emergency!");
    
    sendEmergencySms(currentGpsLocation);
    activateBuzzer();
    digitalWrite(LED_PIN, HIGH);
    
    time_t startTime = time(NULL);
    while (1) {
        if (checkForStopSms()) {
            deactivateBuzzer();
            digitalWrite(LED_PIN, LOW);
            lcdClear(lcd);
            lcdPuts(lcd, "Emergency Stopped");
            break;
        }
        
        if (difftime(time(NULL), startTime) >= 30) {
            updateGpsLocation();
            sendEmergencySms(currentGpsLocation);
            startTime = time(NULL);
        }
        
        delay(100);
    }
}

int main() {
    setupGpio();
    setupLcd();
    setupSerial();
    initializeGsmModule();
    
    while (1) {
        updateGpsLocation();

        if (digitalRead(BUTTON_PIN) == LOW) {
            handleEmergency();
        }
        
        delay(100);
    }
    
    return 0;
}
