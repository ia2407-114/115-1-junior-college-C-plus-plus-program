#include<stdio.h>
#define zero 0
#define one 1
#define two 2
#define san 3
#define four 4
#define five 5

void sort_array(float[][four], int, int);
void swap(float *, float *);
int main() {
	float data[five][four] = {
	{ 1, 60,59,(data[zero][one] + data[zero][two]) / two },//學號 數學 英文 平均
	{ 2, 87, 66, (data[one][one] + data[one][two]) / two },
	{ 3, 64, 67, (data[two][one] + data[two][two]) / two },
	{ 4, 100, 100, (data[san][one] + data[san][two]) / two},
	{ 5, 59, 59, (data[four][one] + data[four][two]) / two }};
	printf("原始成績\n");
	for (int i = zero; i < five; i++) {
			printf("學號%.0f,數學%.0f,英文%.0f,平均%.1f\n", data[i][zero], data[i][one], data[i][two], data[i][san]);
	}
}
void sort_array(int data[5][four], int aaa, int k) {
	printf("請輸入0或1(0:由大到小，1: 由小到大)");
	scanf_s("%d", &k);
}
void swap(double *a, double *b) {
    for (int col = 0; col < 4; col++) {
        double temp = a[col];
        a[col] = b[col];
        b[col] = temp;
    }
}
