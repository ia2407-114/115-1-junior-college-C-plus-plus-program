#include <stdio.h>
#define ROWS 5
#define COLS 4
void calc_avg(float arr[][COLS], int n);
void print_table(float arr[][COLS], int n);
void sort_array(float arr[][COLS], int n, int flag);
void swap(float* a, float* b, int cols);

int main() {
	float students[ROWS][COLS] = {
		{ 1, 90, 80, 0 },
		{ 2, 70, 81, 0 },
		{ 3, 100, 90, 0 },
		{ 4, 60, 70, 0 },
		{ 5, 85, 95, 0 }
	};
	int n = ROWS;
	int flag = 0;
	calc_avg(students, n);

	printf("=== Original Data ===\n");
	print_table(students, n);

	printf("\nB TO S ==> 0  ;  S TO B ==> 1\n");
	scanf_s("%d", &flag);

	sort_array(students, n, flag);

	if (flag == 0) {
		printf("\n=== Sorted Report (B TO S) ===\n");
		print_table(students, n);
	}
	else if (flag == 1) {
		printf("\n=== Sorted Report (S TO B) ===\n");
		print_table(students, n);
	}
	else {
		printf("\nInvalid flag!\n");
	}
	return 0;
}

void calc_avg(float arr[][COLS], int n) {
	for (int i = 0; i < n; i++) {
		arr[i][3] = (arr[i][1] + arr[i][2]) / 2.0f;
	}
}

void print_table(float arr[][COLS], int n) {
	printf("ID\tMath\tEng\tAvg\n");
	for (int i = 0; i < n; i++) {
		printf("%.0f\t%.0f\t%.0f\t%.1f\n", arr[i][0], arr[i][1], arr[i][2], arr[i][3]);
	}
}

void sort_array(float arr[][COLS], int n, int flag) {
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			if (flag == 0) {
				if (arr[i][3] < arr[j][3]) {
					swap(&arr[i][0], &arr[j][0], COLS);
				}
			}
			else if (flag == 1) {
				if (arr[i][3] > arr[j][3]) {
					swap(&arr[i][0], &arr[j][0], COLS);
				}
			}
		}
	}
}

void swap(float* a, float* b, int cols) {
	float temp = 0;
	for (int k = 0; k < cols; k++) {
		temp = *(a + k);
		*(a + k) = *(b + k);
		*(b + k) = temp;
	}
}
