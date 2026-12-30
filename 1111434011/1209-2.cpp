#include<stdio.h>
void sort_array(int st[][4], int n, int flag);
void swap(int* a, int* b);
int main(void)
{
	int st[5][4];
	for (int i = 0;i < 5; i++) {
		printf("請輸入學號");
		scanf_s("%d", &st[i][0]);
		printf("請輸入math score");
		scanf_s("%d", &st[i][1]);
		printf("請輸入eng score");
		scanf_s("%d", &st[i][2]);
		st[i][3] = (st[i][1] + st[i][2]) / 2;
	}
	printf("原始成績=\n");
	for (int i = 0;i < 5; i++) {
		printf("%d %d %d %d\n", st[i][0], st[i][1], st[i][2], st[i][3]);
	}
	int flag;
	printf("請輸入排序方式（0：由大到小，1：由小到大）：");
	scanf_s("%d", &flag);
	sort_array(st, 5, flag);
	printf("排序後成績=\n");
	for (int i = 0; i < 5; i++) {
		printf("%d %d %d %d\n", st[i][0], st[i][1], st[i][2], st[i][3]);
	}
	return 0;
}
void sort_array(int st[][4], int n, int flag)
{
	int i, j;
	for (i = 0; i < n - 1; i++) {
		for (j = 0; j < n - 1 - i; j++) {
			if (flag == 0 && st[j][3] < st[j + 1][3])
			{
				swap(st[j], st[j + 1]);
			}
			else if (flag == 1 && st[j][3] > st[j + 1][3])
			{
				swap(st[j], st[j + 1]);
			}
		}
	}
}
	void swap(int* a, int* b)
	{
		int temp;
		temp = a[0];
		a[0] = b[0];
		b[0] = temp;

		temp = a[1];
		a[1] = b[1];
		b[1] = temp;

		temp = a[2];
		a[2] = b[2];
		b[2] = temp;

		temp = a[3];
		a[3] = b[3];
		b[3] = temp;
	}