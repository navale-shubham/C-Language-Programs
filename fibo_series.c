#include <stdio.h>

void generate_fibo_series(int n) {
	if (n < 1) return;

	printf("Fibonacci Series (%d elements): ", n);

	int prev = 0, curr = 1;
	int next;

	for (int i = 0; i < n; i++) {
		printf("%d ", prev);

		next = prev + curr;
		prev = curr;
		curr = next;
	}

	printf("\n");

	return;
}

int main() {
	int n = 35;
	generate_fibo_series(n);

	return 0;
}