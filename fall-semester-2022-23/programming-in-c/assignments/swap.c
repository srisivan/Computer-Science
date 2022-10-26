#include <stdio.h>
#include <stdlib.h>

int swap(int *a, int *b)
{ 
  *a = *a + *b;
  *b = *a - *b;
  *a = *a - *b;

  return 0;
}

int main(int argc, char *argv[])
{
  int a = atoi(argv[1]);
  int b = atoi(argv[2]);
  
  printf("\nBefore swapping: \n");
  printf("a: %d\nb: %d\n", a, b);
  
  swap(&a,&b);
  
  printf("\nAfter swapping: \n");
  printf("a: %d\nb: %d\n", a, b);
  
  return 0;
}
  
