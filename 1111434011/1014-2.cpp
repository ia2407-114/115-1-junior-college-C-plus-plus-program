#include <stdio.h>

double pi(int n);

int main()
{
    int n;
    double result;

    printf("請輸入項目數量：");
    scanf_s("%d", &n);

    result = pi(n);

    printf("圓周率約為：%f\n", result);

    return 0;
}

double pi(int n)
{
    int i;
    double sum = 0;

    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
            sum = sum + 1.0 / (2 * i - 1);
        else
            sum = sum - 1.0 / (2 * i - 1);
    }
    return 4 * sum;
}