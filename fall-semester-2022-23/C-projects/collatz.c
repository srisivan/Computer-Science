#include <stdio.h>

// Program to print the 'orbits' or paths of numbers in Collatz conjecture, and the number of steps taken to get to 1 (within a range)

// 3n + 1 function
int fn(int n)
{
        int out = 0;

        if ((n%2) == 0)
                out = (n/2);
        else
                out = ((3*n)+1);

        return out;
}

// This function prints the orbits and the steps.
int orbits(int n)
{
        int out = 0;
        int idx = 1;

        while (out != 1)
        {
                out = fn(n);
                if (out == 1)
                        printf("%d -> end. [%d steps]\n", out, idx);  // terminating at 1 & printing the steps.
                else
                        printf(" %d -> ", out);
                n = out;
                idx++;
        }

        printf("\n");

        return 0;
}

int main()
{
        int start, end = 0;
        
        printf("Enter the starting point: \n");
        scanf("%d", &start);
        
        printf("Enter the terminal point: \n");
        scanf("%d", &end);
        
        for (int i = start; i < end; i++)
        {
                printf("%d -> ", i);
                orbits(i);
        }

        return 0;
}
