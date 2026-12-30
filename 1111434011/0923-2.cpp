#include <stdio.h>
int main()
{
    int a, b, c, d, temp;

    printf("請輸入4個數字來進行比大小：");
    scanf_s("%d %d %d %d", &a, &b, &c, &d);

    if (a < b) {
        temp = a, a = b, b = temp;
    }
    else if (a >= b) {
        printf("");
    }

    if (a < c) {
        temp = a, a = c, c = temp;
    }
    else if (a >= c) {
        printf("");
    }

    if (a < d) {
        temp = a, a = d, d = temp;
    }
    else if (a >= d) {
        printf("");
    }

    if (b < c) {
        temp = b, b = c, c = temp;
    }
    else if (b >= c) {
        printf("");
    }

    if (b < d) {
        temp = b, b =d, d = temp;
    }
    else if (b >= d) {
        printf("");
    }

    if (c < d) {
        temp = c, c = d, d = temp;
    }
    else if (c >= d) {
        printf("");
    }

    printf("\n排序結果（由大到小）：\n");
    printf("%d >= %d >= %d >= %d\n", a, b, c, d);

    return 0;
}
