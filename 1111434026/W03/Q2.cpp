#include <stdio.h>

int main(void) {
    int a, b, c, d, temp;

    // 1. 適當的提示介面
    puts("請輸入 4 個整數 (以空白分隔): ");
    scanf_s("%d %d %d %d", &a, &b, &c, &d);
    // 2. 數值大小判斷與交換 (確保 a >= b >= c >= d)
    // 這裡使用獨立的 if 判斷，因為每個位置的交換是獨立事件
    if (a < b) {
        temp = a;
        a = b;
        b = temp;
    }

    if (a < c) {
        temp = a;
        a = c;
        c = temp;
    }

    if (a < d) {
        temp = a;
        a = d;
        d = temp;
    }

    if (b < c) {
        temp = b;
        b = c;
        c = temp;
    }

    if (b < d) {
        temp = b;
        b = d;
        d = temp;
    }

    if (c < d) {
        temp = c;
        c = d;
        d = temp;
    }

    // 3. 結合 else if 指令，判斷數值狀態並印出適當提示
    // 此段邏輯展示了圖片中 if / else if / else 的互斥分枝結構
    if (a == d) {
        puts("狀態：這 4 個數字完全相同");
    } // end if
    else if (a > b && b > c && c > d) {
        puts("狀態：這 4 個數字皆不重複，且已嚴格遞減排序");
    } // end else if
    else {
        puts("狀態：排序完成");
    } // end else

    // 4. 由大到小印出結果
    printf("由大到小排序結果: %d %d %d %d\n", a, b, c, d);

    return 0;
}
