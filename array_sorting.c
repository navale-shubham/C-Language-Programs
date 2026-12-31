#include <stdio.h>


void bubble_sort(int arr[], size_t arr_size) {
	for (int i = 0; i < arr_size; i++) {
		for (int j = arr_size - 1; j > i; j--) {
			if (arr[j] < arr[j - 1]) {
				int temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
		}
	}
}

void print_arr(int arr[], size_t arr_size) {
	printf("[");
	for (int i = 0; i < arr_size; i++) {
		if (i == arr_size - 1)
			printf("%d", arr[i]);
		else
			printf("%d, ", arr[i]);
	}
	printf("]\n");
}

int main() {
	int arr[] = { 5, 1, 6, 2, 8, 3, 0, 10, 16, 11 };
	size_t arr_size = sizeof(arr) / sizeof(int);
	print_arr(arr, arr_size);

	bubble_sort(arr, arr_size);
	print_arr(arr, arr_size);

	return 0;
}