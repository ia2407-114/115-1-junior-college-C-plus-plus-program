#include<stdio.h>

int main()
{
	double money, r, max;
	printf("請輸入每月金額 利率 目標金額\n");
	scanf_s("%lf %lf %lf", &money ,&r, &max);
	double total = 0;
	int year = 0;
	double sum = 0;
	sum = money;
		while (sum <= max)
		{
			year++;
			sum=money;
			for (int i = 1; i <= year; i++) {
				sum =sum * (1 + r);
			}
			printf("第%d年 %lf\n", year, sum);
		}
}
