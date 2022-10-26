#include <stdio.h>
#include <stdlib.h>


// function to print series upto nth terms.
int fibonacci(int range)
{
        unsigned long long int t1 = 1;
        unsigned long long int t2 = 1;

        unsigned long long int next_term = t1 + t2;

        printf("\nFibonacci series: %llu, %llu, ", t1, t2);

        for (int i = 3; i <= (range); i++)
        {
                printf("[%d] %llu\n ",i, next_term);
                t1 = t2;
                t2 = next_term;
                next_term = t1 + t2;
        }

        printf("\n");

        return 0;
}


int main(int argc, char *argv[])
{
        int lim = 0;
        lim = atoi(argv[1]);

        fibonacci(lim);

        return 0;
}
