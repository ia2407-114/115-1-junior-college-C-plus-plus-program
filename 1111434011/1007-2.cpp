#include<stdio.h>
int main()
{
    float c, rate, sum = 0, goal;
    int i = 0;

    printf("請輸入本金：");
    scanf_s("%f", &c);
    printf("請輸入利率：");
    scanf_s("%f", &rate);
    printf("請輸入存款目標：");
    scanf_s("%f", &goal);

    sum = c;//把本金放進本利和變數

    while (sum < goal)
    {
        sum = sum * (1 + rate);
        i++;
    }

    printf("至少要 %d 年可以達到目標，本利和為 %.2f\n", i, sum);

    return 0;
}
