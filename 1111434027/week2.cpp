#include <stdio.h>
int main()
{
	int v1 = 0, v2 = 0, sum = 0,sum2=0,sum3=0,sum4=0;
	printf("請輸入一個數字\n");
	scanf_s("%d", &v1);
	printf("請輸入第二個數字\n");
	scanf_s("%d", &v2);
	sum = v1 + v2;	
	printf("%d+%d=%d\n", v1, v2, sum);
	sum2 = v1 - v2;
	printf("%d-%d=%d\n", v1, v2, sum2);
	sum3 = v1 / v2;
	printf("%d/%d=%d\n", v1, v2, sum3);
	sum4 = v1 * v2;
	printf("%d*%d=%d\n", v1, v2, sum4);
	return 0;
};