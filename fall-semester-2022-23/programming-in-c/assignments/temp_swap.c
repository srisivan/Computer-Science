#include <stdio.h>
#include <stdlib.h>

int swap(int a, int b)
{
        int c = 0;
        
        printf("\nBefore swapping: \n");
        printf("a: %d\nb: %d\n", a, b);

        c = a;
        a = b;
        b = c;
        
        printf("\nAfter swapping: \n");
        printf("a: %d\nb: %d\n", a, b);
        
        return 0;
}

int main(int argc, char *argv[])
{
        int a = atoi(argv[1]);
        int b = atoi(argv[2]);
        
        swap(a, b);

        return 0;
}
