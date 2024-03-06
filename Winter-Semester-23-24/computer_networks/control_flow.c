// a program to demonstrate Go-Back-N and Selective-Repeat ARQ.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <unistd.h>

int n, r;

struct frame
{
    char ack;
    int data;
} frames[10];


int sender();

int recvack();
int resend();
int resend_1();

int go_back();
int selective_rep();

int get_goback(int);
int get_selective(int);

int main()
{
    int c = 0;

    while (1)
    {
        printf("\n\n1. Selective Repeat.\n2. Go Back N.\n3. Exit.\n\n");

        printf("\nChoice: \n");
        scanf("%d", &c);

        switch(c)
        {
            case 1:
                selective_rep();
                break; 
            case 2:
                go_back();
                break;
            case 3:
                exit(0);
                break;
            default:
                printf("\nInvalid input: %d.\n", c);
        }

    }

    return 0;
}

int go_back()
{
    sender();

    get_goback(n); // receiver program

    printf("\nAll packets sent successfully.\n");

    return 0;
}


int selective_rep()
{
    sender();

    get_selective(n);       // receiver

    printf("\nAll packets sent successfully.\n");

    return 0;
}


int sender()
{
    printf("\n\nEnter number of packets to be sent: \n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
         printf("\nEnter data for packet [%d]: \n", i);
        scanf("%d", &frames[i].data);

        frames[i].ack = 'y';
    }

    printf("\nData to be sent: \n");

    for (int i = 1; i <= n; i++)
        printf("%d", frames[i].data);

    printf("\n\n");

    return 0;
}

int get_selective(int n)
{
    int r_data[100];

    printf("\n\nEnter received data one by one. Enter '2' when a packet has not yet been received:\n\n");

    for (int i = 1; i <= n; i++)
        scanf("%d", &r_data[i]);

    for (int i = 1; i <= n; i++)
    {
        if (r_data[i] == 2)
        {
            recvack(i);
            resend(i);
        }
    }

    return 0;
}

int get_goback(int n)
{
    int r_data[100];

    printf("\n\nEnter received data. Enter '2' when a packet has not been received: \n\n");

    for (int i = 1; i <= n; i++)
        scanf("%d", &r_data[i]);

    for (int i = 0; i <= n; i++)
    {
        if (r_data[i] == 2)
        {
            recvack(i);
            resend_1(i);
        }
    }

    return 0;
}


int recvack(int r)
{
    frames[r].ack = 'n';

    for (int i = 1; i <= n; i++)
    {
        if (frames[i].ack == 'n')
        printf("\nThe packet [%d] was not received.\n", r);
    }

    return 0;
}

int resend(int p)
{
    printf("\nResending packet [%d]: \n", p);
    sleep(2);

    frames[p].ack = 'y';

    printf("\nReceived packet is [%d]. Data: %d\n", p, frames[p].data);

    return 0;
}


int resend_1(int p)
{
    printf("\nResending from packet [%d]: \n", p);

    for (int i = p; i <= n; i++)
    {
        sleep(2);

        frames[i].ack = 'y';

        printf("\nReceived data of packet [%d]: %d\n", i, frames[i].data);
    }

    return 0;
}

