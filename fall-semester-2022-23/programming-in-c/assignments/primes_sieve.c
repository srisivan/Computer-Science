#include <stdio.h>
#include <stdlib.h>


#define MAXSIZE 1000

// program to list out primes until a range using SIEVE OF ERATOSTHENES

int main(int argc, char *argv[])
{
        int lim = atoi(argv[1]);  // range
        int elements[MAXSIZE];   // array for storing the elements
        int flags[MAXSIZE];     // for 'crossing-off' multiples in Sieve of Eratosthenes

        int p = 0;

        elements[0] = 0;
        flags[0] = 1;                           // 0 and 1 are not primes
        elements[1] = flags[1] = 1;

        for (int i = 2; i <= lim; i++)          // initializing both arrays.
        {
                elements[i] = i;
                flags[i] = 0;
        }

        for (int i = 3; i <= lim; i++)
        {
                for (p = 2; p <= lim; p++)
                {
                        if (flags[p] == 0)
                        {

                                if (((i % p) == 0) && (i != p))                 // crossing off multiples of primes
                                        flags[i] = 1;
                        }
                }
        }


        printf("\n\nPrimes until %d:\n\n", lim);
        for (int i = 0; i <= lim; i++)                                  // printing the primes
        {
                if (flags[i] == 0)
                        printf("%d\n", elements[i]);
        }
  
    return 0;
}
