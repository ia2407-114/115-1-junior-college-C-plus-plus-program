#include <stdio.h>

int main(void)
{
	int score;
	printf("請輸入學生成績(0~100)");
	scanf_s("%d", &score);
	if (score >= 90)
		printf("you get an A!");
	else if (score >= 80)
		printf("you get a B!");
	else if (score >= 70)
		printf("you get a C!");
	else if (score >= 60)
		printf("you get a D!");
	else
		printf("you are failed!");
	return 0;
}
