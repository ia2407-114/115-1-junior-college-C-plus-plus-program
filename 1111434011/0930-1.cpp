#include<stdio.h>
int main()
{
	int n,sum=1;
	int i = 1, m = 1,j;
	int fact = 1; 
	printf("請輸入n值");
	scanf_s("%d",& n);
	while (i<=n){
		sum = sum * i;
		i++;
	}
	printf("%d的階乘為%d", n, sum);
	printf("請輸入m值上限");
    scanf_s("%d", &m);
	for (j = 2; fact <= m;j++)
	{
		fact = fact * j;
	}
	printf("n=%d", j - 2);
	return 0;
}
