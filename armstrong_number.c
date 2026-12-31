#include <stdio.h>
#include <math.h>
#include <stdbool.h>


bool is_armstrong_number(int n) {
	int digit_count = 0;
	int n_copy = n;

	while (n_copy != 0) {
		n_copy /= 10;
		digit_count++;
	}

	int armstrong = 0;
	n_copy = n;

	while (n_copy != 0) {
		armstrong += pow(n_copy % 10, digit_count);
		n_copy /= 10;
	}

	return armstrong == n;
}

int main() {
	int n = 153;
	
	if (is_armstrong_number(n))
		printf("%d is an armstrong number.", n);
	else
		printf("%d is not an armstrong number.", n);

	return 0;
}