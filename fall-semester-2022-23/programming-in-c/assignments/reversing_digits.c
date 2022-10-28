#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
        int num = atoi(argv[1]);

        printf("\nGiven number: %d", num);

        int n1 = (num % 10);
        int n2 = (num / 10) % 10;
        int n3 = (num / 100) % 10;

        printf("\nReversed number: %d%d%d\n", n1, n2, n3);

        return 0;
}
