#include <stdio.h>
int main()
{
	float score, sum = 0, a;
	int i=0;
	printf("請輸入學生的數學成績=\n");
	scanf_s("%f", &score);
	while (score>0)
	{
		sum = sum + score;
		i = i + 1;
		printf("請輸入學生的數學成績=\n");
		scanf_s("%f", &score);
	}
	if (i > 0)
	{
		a = sum / i;
		printf("%2f",a);
	}
		return 0;
}