#include<stdio.h>
#include <math.h>  
int main()
{
    float c = 0;       // 本金
    float rate = 0;    // 利率
    float sum = 0;     // 本利和
    float goal = 0;    // 目標
    int i;  //需要多少年
    printf("請輸入本金：");
    scanf_s("%f", &c);
    printf("請輸入利率：");
    scanf_s("%f", &rate);
    printf("請輸入存款目標：");
    scanf_s("%f", &goal);
    for (i = 0; sum < goal; i++)
        sum = c * pow(1.0 + rate, i);
    printf("至少要 %d 年可以達到目標，本利和為 %.2f\n", i, sum);
    return 0;
}