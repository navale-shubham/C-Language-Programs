#include <stdio.h>
#include <string.h>

void reverse_string(char string[]) {
	int string_len = strlen(string);
	int start = 0, end = string_len - 1;

	char temp;
	while (start < end) {
		temp = string[start];
		string[start] = string[end];
		string[end] = temp;

		start++;
		end--;
	}
}

int main() {
	char string[] = "Shubham Navale";

	reverse_string(string);
	printf("%s", string);

	return 0;
}