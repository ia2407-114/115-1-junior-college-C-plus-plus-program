#include<stdio.h>
double c(int n) {
	double sum = 0.0;
	for (int i = 1; i <= n; i++) {
		double b = 2.0 * i - 1.0;
		double a = 1.0 / b;
		if (i % 2 != 0) {
			sum = sum + a;
		}
		else {
			sum = sum - b;
		}
	}
	return sum * 4;
}
int main(void) {
	int n = 0;
	printf("請輸入要算的數n:");
	scanf_s("%d", &n);
	double an = c(n);
	printf("展開%d項計算出的pi近似值為:%lf\n", n, an);
	return 0;
}
