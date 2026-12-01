#include <stdio.h>
#define x 10
#define y 3
void sort_array(int student[][y], int n, int flag);
int binary_search(int student[][y], int key, int low, int high);

int main() {
	int students[x][y] = {
		{ 1, 100, 100 },
		{ 2, 100, 90 },
		{ 3, 100, 80 },
		{ 4, 100, 70 },
		{ 5, 100, 60 },
		{ 6, 100, 50 },
		{ 7, 100, 40 },
		{ 8, 100, 30 },
		{ 9, 100, 20 },
		{ 10, 100, 10 }
	};
	int n = x;
	int key=0;
	int low=0;
	int high=n-1;
	int flag = 0;
	int flags = 0;
	for (int i = 0; i < n; i++) {
		printf("%d %d %d\n", students[i][0], students[i][1], students[i][2]);
	}
	printf("\nB TO S ==> 0  ;  S TO B ==> 1\n");
	scanf_s("%d", &flag);
	sort_array(students, n, flag);
	printf("key ? \n");
	scanf_s("%d", &key);
	int c=binary_search(students, key, low, high);
	if ( c!= -1) {
		printf("find !!==>%d %d %d\n", students[c][0],students[c][1],students[c][2]);
	}
	else
	{
		printf("Do not find!!");
	}

	return 0;
}

void sort_array(int student[][y], int n, int flag) {
	if (flag == 0) {
		int blank = 0;
		for (int i = 0;i < n-1;i++) {
			for (int j = i + 1;j < n;j++) {
				if (student[i][0]<student[j][0]) {
					for (int col = 0;col < y;col++) {
						blank = student[i][col];
						student[i][col] = student[j][col];
						student[j][col] = blank;
					}
				}
			}
}
		printf("\nB TO S ==>\n");
		for (int i = 0; i < n; i++) {
			printf("%d %d %d\n", student[i][0], student[i][1], student[i][2]);
		}
	}

	if (flag == 1) {
		int blank = 0;
		for (int i = 0; i < n - 1; i++) {
			for (int j = i + 1; j < n; j++) {
				if (student[i][0] > student[j][0]) {
					for (int col = 0; col < y; col++) {
						blank = student[i][col];
						student[i][col] = student[j][col];
						student[j][col] = blank;
					}
				}
			}
		}
		printf("\nS TO B ==>\n");
		for (int i = 0; i < n; i++) {
			printf("%d %d %d\n", student[i][0], student[i][1], student[i][2]);
		}
	}
}

int binary_search(int student[][y], int key, int low, int high) {
	while (high >= low) {
		int mid = (high + low) / 2;
		if (key==student[mid][0]) {
			return mid;
		}
		else if(student[mid][0]>key)
		{
			high = mid - 1;
		}
		else if (student[mid][0] < key) {
			low = mid + 1;
		}
	}
	return -1;
}