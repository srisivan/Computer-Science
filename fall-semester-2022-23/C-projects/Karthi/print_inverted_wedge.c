#include <stdio.h>


#define NUM_OF_LINES_NEEDED 10

int print_star(int count) {
	
	for (int i = 0; i < count; i++) {
		printf("*");
	}
	return 0;
}

int main(void) {

	int count = 0;

	for (count = NUM_OF_LINES_NEEDED ; count > 0; count--) {
		print_star(count);
		printf("\n");
	}

	for (count = 0 ; count < NUM_OF_LINES_NEEDED; count++) {
		print_star(count);
		printf("\n");
	}


	return 0;
}
