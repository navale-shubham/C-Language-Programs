#include <stdio.h>


int binary_search(int arr[], size_t arr_size, int target) {
	int start = 0, end = arr_size - 1;
	int mid;

	while (start <= end) {
		mid = start + ((end - start) / 2);

		if (arr[mid] == target)
			return mid;

		if (arr[mid] > target)
			end = mid - 1;
		else
			start = mid + 1;
	}

	return -1;
}


int main() {
	int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8 };
	size_t arr_size = sizeof(arr) / sizeof(int);

	int target = 2;

	int index = binary_search(arr, arr_size, target);

	if (index == -1)
		printf("Target %d not present in array.", target);
	else
		printf("Found target %d at the index %d in array.", target, index);

	return 0;
}