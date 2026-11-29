#include <stdio.h>
#define x 10
#define y 3
void sort_array(int student[][y], int n, int flag);
int main() {
	int students[x][y] = {
		{ 1,100,100 },
		{ 2,100,90 },
		{ 3,100,80 },
		{ 4,100,70 },
		{ 5,100,60 },
		{ 6,100,50 },
		{ 7,100,40 },
		{ 8,100,30 },
		{ 9,100,20 },
		{ 10,100,10 }
	};
	int n = 0;
	int row = x;
	int flag = 0;
	for (int i = 0; i < row; i++) {
		printf("%d %d %d\n", students[i][0], students[i][1], students[i][2]);
		n += 1;
	}
	printf("B TO S==>0  ;  S TO B==>1\n");
	scanf_s("%d", &flag);
	sort_array(students, n, flag);
	return 0;
}
void sort_array(int student[][y], int n, int flag) {
	if (flag == 0) {
		int blank = 0;
		for (int pass = 0; pass < n - 1; pass++) {
			for (int i = 0; i < n - 1; i++) {
				if (student[i][0] < student[i + 1][0]) {
					for (int col = 0; col < y; col++) {
						blank = student[i][col];
						student[i][col] = student[i + 1][col];
						student[i + 1][col] = blank;
					}
				}
			}
		}
		printf("B TO S ==>\n");
		for (int i = 0; i < n; i++) {
			printf("%d %d %d\n", student[i][0], student[i][1], student[i][2]);
		}
	}
	if (flag == 1) {
		int blank = 0;
		for (int pass = 0; pass < n - 1; pass++) {
			for (int i = 0; i < n - 1; i++) {
				if (student[i][0] > student[i + 1][0]) {
					for (int col = 0; col < y; col++) {
						blank = student[i][col];
						student[i][col] = student[i + 1][col];
						student[i + 1][col] = blank;
					}
				}
			}
		}
		printf("S TO B ==>\n");
		for (int i = 0; i < n; i++) {
			printf("%d %d %d\n", student[i][0], student[i][1], student[i][2]);
		}
	}
}