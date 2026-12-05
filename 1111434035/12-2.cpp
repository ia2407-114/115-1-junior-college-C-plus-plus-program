#include <stdio.h>
#define x 5
#define y 4
void sort_array(float students[][y], int n, int flag);
void swap(float* a, float* b, int cols);

int main() {
	int flag=0;
	int n=0;
	float students[x][y] = {
		{1,10,10,0},
		{2,20,20,0},
		{3,30,30,0},
		{4,40,40,0},
		{5,50,50,0}
	};
	for (int i = 0;i < x;i++) {
		students[i][3] = (students[i][1] + students[i][2]) / 2.0f;
	}
	for (int i = 0;i < x;i++) {
		printf("%.0f\t% .0f\t% .0f\t% .1f\t\n", students[i][0], students[i][1], students[i][2], students[i][3]);
		n += 1;
	}
	printf("B TO S==> 0 , S TO B==> 1\n");
	scanf_s("%d", &flag);

	sort_array(students, n, flag);

	if (flag == 0) {
		printf("B TO C ==>  \n");
		for (int i = 0;i < x;i++) {
			printf("%.0f\t%.0f\t%.0f\t%.1f\n", students[i][0], students[i][1], students[i][2], students[i][3]);
		}
	}
	else if (flag == 1) {
		for (int i = 0;i < x;i++) {
			printf("%.0f\t%.0f\t%.0f\t%.1f\n", students[i][0], students[i][1], students[i][2], students[i][3]);
		}
	}

	return 0;
}
void sort_array(float students[][y], int n, int flag) {
		for (int i = 0;i < n-1;i++) {
			for (int j = i+1;j < n;j++) {
				if (flag == 0) {
					if (students[i][3]<students[j][3]) {
						swap(&students[i][0], &students[j][0],y);
					}
				}
				else if(flag==1)
				{
					if (students[i][3] > students[j][3]) {
						swap(&students[i][0], &students[j][0], y);
					}
				}
			}
		}
}
void swap(float* a, float* b,int cols) {
	for (int i = 0;i < cols;i++) {
		float temp = *(a + i);
		*(a + i) = *(b + i);
		*(b + i) = temp;
	}
}

