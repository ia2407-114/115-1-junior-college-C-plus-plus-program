
#include <stdio.h>
#include <stdlib.h>

int dise(int c, unsigned int seed);
int max(int a, int b);

int main(void)
{
    int a, b;

    srand(10);

    a = dise(2, 10);
    b = dise(2, 20);

    printf("第一個人第一次骰子：%d\n", a);
    printf("第二個人第一次骰子：%d\n", b);

    printf("兩人第一次骰子的最大值：%d\n", max(a, b));

    return 0;
}

int dise(int c, unsigned int seed)
{
    int i, point = 0;

    srand(seed);

    for (i = 0; i < c; i++)
    {
        point = rand() % 6 + 1;
        printf("第 %d 次骰子：%d\n", i + 1, point);
    }

    return point;
}

int max(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}