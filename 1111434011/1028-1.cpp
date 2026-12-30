#include<stdio.h>
int fib(int n);
int main()
{
	int n;
	printf("請輸入n來計算，n=");
	scanf_s("%d", &n);
	printf("fib(%d)=%d", n, fib(n));

	return 0;
}

int fib(int n) {
	if (n == 0)
	return 0;
	else if (n == 1)
	return 1;
	else
	return fib(n - 1) + fib(n - 2);
}
