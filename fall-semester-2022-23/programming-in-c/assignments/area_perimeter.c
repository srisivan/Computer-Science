#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void usage();

float area(float length, float breadth)
{
        return (length * breadth);
}

float perimeter(float length, float breadth)
{
        return (2*(length * breadth));
}

int main(int argc, char *argv[])
{
        if ((argc <= 2) || (strcmp(argv[1], "h") == 0))
        {
                usage();
                exit(0);
        }

        float length = atof(argv[1]);
        float breadth = atof(argv[2]);

        printf("\n\nArea: %.2f  sq. cm\nPerimeter: %.2f cm\n", area(length, breadth), perimeter(length, breadth));

        return 0;
}


void usage()
{
        printf("\nProgram to print area and perimeter given length and breadth.\n");
        printf("\nFormat: ./a.out [length] [breadth]\n\n");
}
