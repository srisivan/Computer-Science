#include <stdio.h>
#include <stdlib.h>

// even and odd integers within a range, using do-while

int main(int argc, char *argv[])
{
        int i = 0;
        int range = atoi(argv[1]);

        do
        {
                if ((i % 2) == 0)
                        printf("%d\t--\n", i);
                else
                        printf("--\t%d\n", i);

                i++;
        } while (i <= range);

        return 0;
}
