# Student Information

1. Student Name: Srisivan K
2. University Name and Location: Vellore Institute of Technology, Vellore
3. Submission Date: 11-07-2024


# Introduction

This embedded systems project holds a special relevance in modern day application scenarios because the safety of women and any person is paramount now more than ever. 
This system enables any user to alert their friends/relations to their intermittent danger, along with the relevant coordinates, so that the latter can send help their way. 
The alert mode also activates a buzzer which goes on for two hours, and doesn’t stop until it receives a STOP message from the numbers already installed.


# Project Specifications

## Functional Requirements:

1. System should have a push button, which when pushed, enters the system into an alert mode.
2. On alert mode, the system should send a SMS to two predefined numbers along with current GPS Coordinates (latitude and longitude).
3. A buzzer connected to the system should start buzzing for about two hours non-stop after the system enters into alert mode.
4. The system will stay on alert mode once initiated.
5. Buzzer will stop once it receives a STOP message from one of two predefined numbers.

## Non-Functional Requirements

### Performance Requirements:

1. SMS should be sent within 30 seconds of the system entering alert mode.
2. Buzzer should be audible outside the closed car. 

### Environment Requirements:

System should work in the temperature range 0-60 degrees centigrade.


# Hardware Requirements

## Block Diagram

![Block Diagrams](Images/embedded_systems_1.png "Block Diagrams")

1. I chose to use Raspberry Pi 3 model B as I already had it in my possession, and it served the purpose.
2. For the GSM Module, I chose SIM800L and for GPS Module NEO-6M, because they are both compatible with Pi.
3. For the LCD, I chose Silicon Technolabs 16x2 LCD display.


| Serial No. | Hardware Description | Quantity |
|------------|----------------------|----------|
| 1.         | SIM800L (GSM Module) | 1        |
| 2.         | NEO-6M (GPS Module)  | 1        |
| 3.         | Tactile Switches     | 1        |
| 4.         | Audio Buzzer         | 1        |


# Software Architecture

## Pseudocode

1. INITIALIZE global variables (GPS location, phone numbers, etc.)
2. FUNCTION setup():
    Initialize GPIO pins (button, buzzer, LED)
    Initialize LCD display
    Initialize GPS module
    Initialize GSM module
3. FUNCTION update_gps_location():
    Read data from GPS module
    Parse latitude and longitude
    Update global GPS location variable
4. FUNCTION send_emergency_sms(location):
    FOR each emergency phone number:
        Compose message with location
        Send SMS using GSM module
5. FUNCTION check_for_stop_sms():
    IF new SMS received AND SMS content is "STOP":
        RETURN True
    ELSE:
        RETURN False
6. FUNCTION handle_emergency():
    start_time = current_time()
    send_emergency_sms(current_gps_location)
    activate_buzzer()
    display_emergency_message_on_lcd()

    WHILE (True):
        IF check_for_stop_sms():
            deactivate_buzzer()
            display_all_clear_message_on_lcd()
            BREAK

        IF (current_time() - start_time) >= 30 seconds:
            update_gps_location()
            send_emergency_sms(current_gps_location)
            start_time = current_time()

        WAIT for short interval (e.g., 100ms)
7. FUNCTION main():
    setup()

    WHILE True:
        update_gps_location()

        IF emergency_button_pressed():
            handle_emergency()

        WAIT for short interval (e.g., 100ms)

8. RUN main()

## Pseudocode for individual functions:

1. FUNCTION setup():
    INITIALIZE GPIO pins:
        SET button as INPUT with pull-up
        SET buzzer as OUTPUT
        SET LED as OUTPUT
    INITIALIZE LCD:
        CONFIGURE LCD pins
        DISPLAY "System Ready" on LCD
    INITIALIZE GPS module:
        CONFIGURE serial communication for GPS
        SET GPS update rate
    INITIALIZE GSM module:
        CONFIGURE serial communication for GSM
        CHECK for network registration
2. FUNCTION update_gps_location():
    SEND command to GPS module to get current data
    WAIT for response
    IF valid NMEA sentence received:
        PARSE latitude and longitude
        UPDATE global GPS location variable
    ELSE:
        LOG error "Unable to get GPS fix"
3. FUNCTION send_emergency_sms(location):
    FOR each emergency_number in emergency_numbers_list:
        COMPOSE message = "Emergency! Location: " + location
        SEND AT command to set SMS mode
        SEND AT command to set recipient number
        SEND AT command with message content
        SEND command to send SMS
        WAIT for confirmation
        IF send successful:
            LOG "SMS sent to " + emergency_number
        ELSE:
            LOG error "Failed to send SMS to " + emergency_number
4. FUNCTION check_for_stop_sms():
    SEND AT command to check for new SMS
    IF new SMS available:
        READ SMS content
        IF content equals "STOP" (case insensitive):
            DELETE read SMS
            RETURN True
    RETURN False
5. FUNCTION activate_buzzer():
   SET buzzer pin to HIGH
    SET LED pin to HIGH
6. FUNCTION deactivate_buzzer():
    SET buzzer pin to LOW
    SET LED pin to LOW
7. FUNCTION display_emergency_message_on_lcd():
    CLEAR LCD
    WRITE "Emergency!" on first line of LCD
    WRITE "Sent Alert" on second line of LCD
8. FUNCTION display_all_clear_message_on_lcd():
    CLEAR LCD
    WRITE "Emergency" on first line of LCD
    WRITE "Deactivated" on second line of LCD
9. FUNCTION handle_emergency():
    start_time = GET current time
    current_location = update_gps_location()
    send_emergency_sms(current_location)
    activate_buzzer()
    display_emergency_message_on_lcd()

    WHILE True:
        IF check_for_stop_sms():
            deactivate_buzzer()
            display_all_clear_message_on_lcd()
            BREAK

        current_time = GET current time
        IF (current_time - start_time) >= 30 seconds:
            current_location = update_gps_location()
            send_emergency_sms(current_location)
            start_time = current_time

        WAIT for 100ms
10. FUNCTION main():
    CALL setup()

    WHILE True:
        CALL update_gps_location()

        IF button pin is LOW:
            CALL handle_emergency()

        WAIT for 100ms
11. FUNCTION emergency_button_pressed():
    IF button pin is LOW:
        WAIT for 50ms  // debounce
        IF button pin is still LOW:
            RETURN True
    RETURN False



# Explanation:

1. The setup() function initializes all hardware components.
2. update_gps_location() interacts with the GPS module to get the current location.
3. send_emergency_sms() uses AT commands to send SMS through the GSM module.
4. check_for_stop_sms() continuously checks for incoming SMS messages.
5. handle_emergency() manages the entire emergency procedure, including periodic location updates.
6. The main() function runs the continuous loop, checking for button presses and updating GPS.
7. emergency_button_pressed() includes basic debounce logic for the button.



# Implementation

![Implementation 1](Images/embedded_systems_2.png "Implementation showcasing the main components and relevant connections.")
![Implementation 2](Images/embedded_systems_3.png "Implementation image 2")

# Potential for Future Work

One significant enhancement could be the integration of artificial intelligence and machine learning algorithms to improve the system's ability to detect potential threats. 
For instance, the device could be equipped with audio sensors to detect distress sounds or unusual patterns in the user's voice, 
automatically triggering the alert system without requiring manual button activation. 
Additionally, incorporating a smartphone app interface could allow for real-time tracking, two-way communication, 
and the ability to send video or audio clips to emergency contacts or law enforcement. 
This app could also include features like safe route suggestions, crowd-sourced safety information about different areas, and quick access to local emergency services.

Another area of enhancement could be in expanding the project's reach and connectivity. 
Implementing LoRaWAN or other long-range, low-power communication technologies could extend the device's functionality to areas with poor cellular coverage. 
The system could also be integrated with smart city infrastructure, connecting to nearby CCTV cameras or police patrol systems when an alert is triggered. 
Furthermore, developing a miniaturized, wearable version of the device, perhaps disguised as jewelry or incorporated into clothing, could make it more discreet and convenient for users. 
Lastly, the project could be expanded to include a centralized monitoring system for multiple users, 
making it suitable for large-scale deployment by organizations or local governments to enhance overall community safety.
