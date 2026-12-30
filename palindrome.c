#include <stdio.h>


int reverse_number(int n) {
	int reverse = 0;

	while (n != 0) {
		reverse = (reverse * 10) + (n % 10);
		n /= 10;
	}

	return reverse;
}

char* is_palindrome(int n) {
	return (n == reverse_number(n)) ? "true" : "false";
}

int main() {
	int n = 13431;
	printf("Is palindrome: %d -> %s", n, is_palindrome(n));

	return 0;
}