#include <stdio.h>

int main()
{
	int n, i=1,sum=1,m;
	printf("請輸入一個正整數=\n");
	scanf_s("%d", &n);

while (i<=n)
{
	sum = sum * i;
	i=i+1;
}
printf("%d!=%d\n", n, sum);


return 0;
}



