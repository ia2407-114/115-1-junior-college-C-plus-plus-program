#include <stdio.h>
#include <math.h>
int main()
{
	double a, rate,goal,sum=0; 
	int i;
	printf("請輸入本金=");
	scanf_s("%lf",&a);
	printf("請輸入利率=");
	scanf_s("%lf", &rate);
	printf("請輸入存款目標=");
	scanf_s("%lf", &goal);
	printf("第0年，本利合為1000\n");
	for (i = 1; sum < goal; i = i + 1)
	{
		sum = a * pow(1 + rate, i);
		printf("第%d年，本利合為%.2lf\n", i, sum);
	}
	printf("至少要%d年，本利合為%.2lf", i-1, sum);
	return 0;
}