#include <stdio.h>


int reverse_number(int n) {
	int reverse = 0;

	while (n != 0) {
		reverse = (reverse * 10) + (n % 10);
		n /= 10;
	}

	return reverse;
}

int main() {
	int n = 1230;
	printf("%d -> %d\n", n, reverse_number(n));

	return 0;
}