#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

float max(float num[], int len)
{
        float max = 0;

        for (int i = 0; i < len; i++)
        {
                if (num[i] > max)
                        max = num[i];
        }

        return max;

}

int main(int argc, char *argv[])
{
        float num[SIZE];
        int len = 0;

        for (int i = 0; i < SIZE; i++)
                num[i] = 0;

        len = atoi(argv[1]);

        for (int i = 0; i < len; i++)
        {
                num[i] = atof(argv[i+2]);
        }

        for (int i = 0; i < len; i++)
                printf("[%d] %.2f\n", i, num[i]);

        printf("\nMax: %.2f\n", max(num, len));
  
        return 0;
}
