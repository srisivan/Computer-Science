#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
        int a = atoi(argv[1]);
        int b = atoi(argv[2]);
        int c = 0;

        c = a;
        a = b;
        b = c;

        printf("a: %d\nb: %d\n", a, b);

        return 0;
}
