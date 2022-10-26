#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 100

void usage();

float sum(float array[], int len)
{
        float sum = 0;

        for (int i = 0; i < len; i++)
                sum += array[i];

        return sum;
}

int main(int argc, char *argv[])
{
        float nums[SIZE];
        int len = 0;
        float nums_sum = 0, avg = 0;

        for (int i = 0; i < SIZE; i++)
                nums[i] = 0;

        if (strcmp(argv[1], "h") == 0)
        {
                usage();
                exit(0);
        }

        len = atoi(argv[1]);

        for (int i = 0; i < len; i++)
                nums[i] = atof(argv[i+2]);

        nums_sum = sum(nums, len);
        avg = (nums_sum/len);

        printf("\nSum: %.1f\nAverage: %.1f\n\n", nums_sum, avg);

        return 0;

}

void usage()
{
        printf("\nThis is a program to display the sum and average of given array.\n");
        printf("\nFormat: ./a.out [no. of elements] [elements ...]\n\n");
}
  
  
