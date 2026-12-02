#include <stdio.h>
#include <math.h>  // 為了使用 pow() 函數

int main(void)
{
    double principal = 0.0; // 本金
    double rate = 0.0;      // 年利率
    double target = 0.0;    // 存款目標

    // 1. 輸入本金、利率、存款目標
    printf("請輸入本金: ");
    scanf_s("%lf", &principal);

    printf("請輸入年利率 : ");
    scanf_s("%lf", &rate);

    printf("請輸入存款目標: ");
    scanf_s("%lf", &target);

    // 2. 輸出表格標題
    printf("\nYear\tAmount on deposit\n");

    int year = 0;
    double amount = principal;

    // 3. 使用 while 迴圈與 pow() 計算，直到本利和達到或超過目標
    while (amount < target) {
        ++year;

        // 使用 pow 函數計算複利：本金 * (1 + 利率)^年份
        amount = principal * pow(1.0 + rate, year);

        // 輸出每年的表格列
        printf("%4u%21.2f\n", year, amount);
    }

    // 4. 顯示幾年後達成目標
    printf("\n恭喜！經過 %d 年後，本利和達到 %f，成功達成存款目標！\n", year, amount);

    return 0;
}
