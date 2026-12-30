#include<stdio.h>
int main()
{
	int sum=0, score, count = 0;
	float avg=1.00;
	printf("請輸入分數輸入，負數即停止計算");
	scanf_s("%d", &score);
	while (score >= 0)
	{
		sum = sum + score;
		count++;
		printf("請輸入分數");
		scanf_s("%d", &score);
	}
	if (count > 0)
	{
		avg =(float) sum / count;
		printf("平均=%.2f",avg);
	}
	else
		printf("無成績");
	return 0;
}