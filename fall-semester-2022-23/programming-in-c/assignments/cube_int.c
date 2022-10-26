#include <stdio.h>
#include <stdlib.h>

// program to output cubes of integers within a given limit

int main(int argc, char *argv[])
{
        int lim = atoi(argv[1]);
        for (int i = 0; i < lim; i++)
        {
                printf("[%d] %d\n", i, (i*i*i));
        }

        return 0;
}
