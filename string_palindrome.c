#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool is_palindrome(char string[]) {
	int start = 0, end = strlen(string) - 1;

	while (start < end) {
		if (string[start] != string[end])
			return false;
		
		start++;
		end--;
	}

	return true;
}

int main() {
	char string[] = "abcbaa";

	if (is_palindrome(string))
		printf("String is palindrome.");
	else
		printf("String is not palindrome.");

		return 0;
}