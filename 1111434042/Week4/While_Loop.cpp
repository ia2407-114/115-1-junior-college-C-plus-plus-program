#include <stdio.h>

int main(void)
{
    int n = 0;
    int m = 0;
    int result = 1;
    int i = 1;

    printf("請輸入一個正整數n===>");
    scanf_s("%d", &n);
    printf("請輸入一個正整數上限m===>");
    scanf_s("%d", &m);

    while (i < n)
    {

        result = result * (i + 1);
        i++;
    }

    printf("%d!=%d\n", n, result);

    int result2 = 1;
    int j;
    for (j = 1; result2 * j <= m; j++)
    {
        result2 = result2 * j;
    }
    printf("不超過最大值%d,%d!=%d\n", m, j - 1, result2);
    return 0;     
}
