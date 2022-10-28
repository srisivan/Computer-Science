#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// program to output sum of digits in a given integer, version 2.

void usage();

int main(int argc, char *argv[])
{
        if (strcmp(argv[1], "h") == 0)
        {
                usage();
                exit(0);
        }

        int no_digits = atoi(argv[1]);
        int num = atoi(argv[2]);

        int sum = 0;
        int n = 0;

        int i = 0;

        printf("\nDigits: \n");

        for (i = (no_digits-1); i >= 0; i--)
        {
                n = ((num/(int)pow(10, i)) % 10);
                printf(" %d", n);
                sum += n;

        }

        printf("\nSum: %d\n", sum);

        return 0;
}

void usage()
{
        printf("\nThis is a program to output the sum of individual digits of a given number.\n");
        printf("\nFormat: ./a.out [no of digits in the numeral] [the numeral]\n\n");
}
