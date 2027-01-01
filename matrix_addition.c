#include <stdio.h>

void matrix_addition(const int* mat1, const int* mat2, int* result_mat, int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			result_mat[i * cols + j] = mat1[i * cols + j] + mat2[i * cols + j];
		}
	}
}

void print_matrix(const int* mat, int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			printf("%d\t", mat[i * cols + j]);
		}
		printf("\n");
	}
}

int main() {
	int mat1[][3] = { { 1, 2, 3 },{ 4, 5, 6 },{ 7, 8, 9 } };
	int mat2[][3] = { { 1, 2, 3 },{ 4, 5, 6 },{ 7, 8, 9 } };

	int result_mat[3][3];
	int rows = 3, cols = 3;

	matrix_addition((int*)mat1, (int*)mat2, (int*)result_mat, rows, cols);

	print_matrix((int*)result_mat, rows, cols);

	return 0;
}