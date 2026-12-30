#include<stdio.h>
int main()
{
	int score;
	printf("請輸入學生分數(0-100分)");
	scanf_s("%d",&score);
	{
		if (score >= 90) {
			printf("%d為A級" ,score);
		}
		else if (score >= 80){
			printf("%d為B級" ,score);
		}
		else if (score >= 70) {
			printf("%d為C級", score);
		}
		else if (score >= 60){
			printf("%d為D級", score);
		}
		else
			printf("不及格再加油");
	}
	
        return 0;
}

