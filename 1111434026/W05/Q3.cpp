#include <stdio.h>

int main(void)
{
    int i, k;
    int fact = 1;           // 用來計算階乘 (1!, 2!, ..., k!)
    double x = 0.0;         // 輸入的 x 值
    double exponent = 1.0;  // 初始值為第 0 項 (即 1，也就是 x^0 / 0!)
    double x_pow = 1.0;     // 用來記錄 x 的次方 (x^1, x^2, x^3...)

    // 輸入 x 值與展開項數 k
    printf("請輸入 x 值: ");
    scanf_s("%lf", &x);

    printf("請輸入要展開的項數 k: ");
    scanf_s("%d", &k);

    // 用 for 迴圈展開 k 項 (第 0 項已算好，從 i = 1 跑到 k-1，總共 k 項)
    for (i = 1; i < k; i++)
    {
       
        x_pow *= x;         // 累積 x 的次方：x^1, x^2, x^3 ... (不用 pow)
        fact *= i;          // 累積階乘：1!, 2!, 3! ...
        exponent += x_pow / (double)fact; // 每一項加總起來
    }

    // 輸出結果
    printf("e^%.2f 展開 %d 項的結果為: %.6lf\n", x, k, exponent);

    return 0;
}
