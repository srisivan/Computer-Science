#include <stdio.h>
#include <stdlib.h>

// Function to print Fibonacci series until a term exceeds given value.
int fibonacci(int range)
{
        
  // initializing the terms
  
        int a = 1;
        int b = 1;
        int c = a + b;

        printf("Fibonacci: \n[1] %d\n[2] %d\n", a, b);

        int i = 3;
  
  
  // printing the series
  
        while(1)
        {
                if (c > range)
                        break;

                printf("[%d] %d\n", i, c);
                a = b;
                b = c;
                c = a + b;

                i++;
        }

        return 0;
}

int main(int argc, char *argv[])
{
        int limit = 0;

        limit = atoi(argv[1]);

        fibonacci(limit);
        
        return 0;
}
