#include <stdio.h> 
int main()
{ 
	int var1 = 0, var2 = 0, sum = 0, a=0,b=0,c=0;
	printf("請輸入第一個整數\n");
	scanf_s("%d", &var1);
	printf("請輸入第二個整數\n");
	scanf_s("%d", &var2);
	sum = var1 + var2;
	printf("%d+%d=%d\n",var1,var2,sum);
	a = var1 - var2;
	printf("%d-%d=%d\n", var1, var2, a);
	b = var1 * var2;
	printf("%d*%d=%d\n", var1, var2, b);
	c = var1 / var2;
	printf("%d/%d=%d\n", var1, var2, c);
	return 0;
}
