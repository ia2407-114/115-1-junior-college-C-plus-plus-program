#include<stdio.h>
	int f(int n);
	int main() {
		int n = 0;
		printf_s("請輸入n\n");
		scanf_s("%d", &n);
		printf_s("f(%d)=%d\n", n, f(n));
		return 0;
	}
	int f(int n) {
		if (n == 0) {
			return 0;
		}
		if(n == 1) {
			return 1;
		}
		else{
			return f(n - 1) + f(n - 2);
		}
	}

