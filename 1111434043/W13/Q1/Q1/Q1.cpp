//題目1.請建立一個5x4的2維陣列，分別存放5個學生的學號、數學、英文、平均成績成績
// ，主程式負責印出原始的資料，建立/呼叫一個sort_array( )副程式，傳遞三個參數，
// 分別為: 陣列、資料列(筆)數與一個旗標(0:由大到小，1: 由小到大)到副程式中，再寫一個資料互換副程式swap( )，
// 使用傳位址呼叫(call by reference)的方式，將兩筆學生的(陣列)資料開始位址傳入到swap( ) 中進行交換，
// 最後，根據旗標排序後印出美觀大方的報表。
#include <stdio.h>
#define TALL 5
#define FAT 4
void sort_array(double[][FAT], int, int);
void swap(double*, double*);
int main(void) {
    int k = 0;
    double st[TALL][FAT] = {
        {101, 88, 95, 0},
        {102, 76, 82, 0},
        {103, 94, 91, 0},
        {104, 65, 70, 0},
        {105, 85, 88, 0}
    };
    for (int i = 0; i < TALL; i++) {
        st[i][3] = (st[i][1] + st[i][2]) / 2.0;
    }
    printf("原始學生資料\n");
    printf("學號\t數學\t英文\t平均成績\n");
    for (int i = 0; i < TALL; i++) {
        printf("%.0lf\t%.0lf\t%.0lf\t%.1lf\n", st[i][0], st[i][1], st[i][2], st[i][3]);
    }
    printf("\n請輸入排序旗標 (0:由大到小，1:由小到大): ");
    scanf_s("%d", &k);
    sort_array(st, TALL, k);
    printf("\n依平均成績排序後報表\n");
    printf("學號\t數學\t英文\t平均成績\n");
    for (int i = 0; i < TALL; i++) {
        printf("%.0lf\t%.0lf\t%.0lf\t%.1lf\n", st[i][0], st[i][1], st[i][2], st[i][3]);
    }
    return 0;
}
void sort_array(double data[][FAT], int len, int flag) {
    if (flag == 0) {
        for (int i = 0; i < len - 1; i++) {
            for (int j = 0; j < len - 1 - i; j++) {
                if (data[j][3] < data[j + 1][3]) {
                    for (int k = 0; k < FAT; k++) {
                        swap(&data[j][k], &data[j + 1][k]);
                    }
                }
            }
        }
    }
    else if (flag == 1) {
        for (int i = 0; i < len - 1; i++) {
            for (int j = 0; j < len - 1 - i; j++) {
                if (data[j][3] > data[j + 1][3]) {
                    for (int k = 0; k < FAT; k++) {
                        swap(&data[j][k], &data[j + 1][k]);
                    }
                }
            }
        }
    }
}
void swap(double* p1, double* p2) {
    double tmp = *p1;
    *p1 = *p2;
    *p2 = tmp;
}