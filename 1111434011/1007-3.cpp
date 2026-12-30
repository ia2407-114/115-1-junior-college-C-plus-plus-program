#include <stdio.h>
int main(void)
{
    int i, fact = 1;
    double exponent=1,x,power=1;
    //因為第一項 1 已經放在 exponent = 1 裡面，所以迴圈只要執行 12 次，就會得到總共 13 項的結果。
    printf("請輸入x值");
    scanf_s("%lf", &x);
    for (i = 1; i <=12; i++)
    {
        fact =fact* i;
        power = power * x;
        exponent += power / fact;
    }
    printf("\n%lf", exponent);
    return 0;
}