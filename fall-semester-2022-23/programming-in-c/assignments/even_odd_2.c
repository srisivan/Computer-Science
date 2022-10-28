#include <stdio.h>
#include <stdlib.h>

// printing even and odd integers within a given range, using for loop.

int main(int argc, char *argv[])
{
        int i = 0;
        int range = atoi(argv[1]);

        printf("\n\nEVEN\tODD\n\n");
        for (i = 0; i <= range; i++)
        {
                if ((i % 2) == 0)
                        printf("%d\t--\n", i);
                else
                        printf("--\t%d\n", i);
        }

        return 0;
}
