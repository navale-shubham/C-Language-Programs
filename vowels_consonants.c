#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool is_vowel(char c) {
	switch(c) {
		case 'a': return true;
		case 'e': return true;
		case 'i': return true;
		case 'o': return true;
		case 'u': return true;
		default: return false;
	};
}

bool is_consonant(char c) {
	if (is_vowel(c))
		return false;

	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return true;
	
	return false;
}

void count_vowels_consonants(char string[], int* vowels, int* consonants) {
	int string_len = strlen(string);

	for (int i = 0; i < string_len; i++) {
		if (is_vowel(string[i]))
			(*vowels)++;
		else if(is_consonant(string[i]))
			(*consonants)++;
	}
}

int main() {
	char string[] = "Shubham Navale";

	int vowels = 0, consonants = 0;
	count_vowels_consonants(string, &vowels, &consonants);

	printf("String: %s\n", string);
	printf("Vowels: %d\n", vowels);
	printf("Consonants: %d\n", consonants);

	return 0;
}