#include <stdio.h>

#define NUM_OF_LINES_NEEDED 10
#define SPACE_NEEDED 2

int print_space(int count) {
	for (int i = 0; i < count; i++)
		printf(" ");

	return 0;
}

int print_star(int count) {
	for (int i = 0; i < count; i++)
		printf("*");

	return 0;
}


int main(void) {

	for (int i = 0; i <= NUM_OF_LINES_NEEDED; i++) {
		print_star(i);
		print_space(NUM_OF_LINES_NEEDED - i + SPACE_NEEDED);
		print_star(i);
		printf("\n");
	}
	return 0;
}
