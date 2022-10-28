#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
        int num = atoi(argv[1]);

        printf("\nGiven number: %d", num);

        int n1 = (num % 10);
        int n2 = (num / 10) % 10;
        int n3 = (num / 100) % 10;
        int n4 = (num / 1000) % 10;
        int n5 = (num / 10000) % 10;

        printf("\nDigits: %d %d %d %d %d\n", n5, n4, n3, n2, n1);
        printf("\nSum of digits: %d\n", (n1+n2+n3+n4+n5));

        return 0;
}
