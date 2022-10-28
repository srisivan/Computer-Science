#include <stdio.h>
#include <stdlib.h>

// program to segregate even and odd numbers within a given range (using while)

int main(int argc, char *argv[])
{
        int i = 0;
        int range = atoi(argv[1]);

        printf("\n\nEVEN\tODD\n\n");
        while (i <= range)
        {
                if (i % 2 == 0)
                        printf("%d\t--\n", i);
                else
                        printf("--\t%d\n", i);

                i++;
        }

        return 0;
}
