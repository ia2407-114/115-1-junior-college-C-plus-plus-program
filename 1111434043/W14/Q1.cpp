//題目1: 建立一個5x4的2維陣列，分別存放5個學生的學號、數學、英文、平均成績，
// 主程式負責印出原始的資料，建立 / 呼叫一個sort_array()副程式，傳遞三個參數，
// 分別為: 字串陣列、成績陣列與一個旗標(0:由大到小，1: 由小到大)到sort_array()中，
// 再寫一個資料互換副程式swap()，使用傳位址呼叫(call by reference)的方式，
// 將兩筆學生的(陣列)資料開始位址傳入到swap() 中進行交換。
// 最後，根據旗標排序後印出美觀大方的報表。
#include<stdio.h>
#define TALL 5
#define FAT 4
void sort_array(char name[][20], double st[][FAT], int flag);
void swap(double* p1, double* p2);
void copy(const char* left, char* right);
int main() {
    const char* name[TALL] = { "Danny", "Mary", "Jimmy", "Peter", "Sue" };
    char name_copy[TALL][20];

    double st[TALL][FAT] = {
        {1, 88, 95, 0},
        {2, 76, 82, 0},
        {3, 94, 91, 0},
        {4, 65, 70, 0},
        {5, 85, 88, 0}
    };
    for (int i = 0; i < TALL; i++) {
        copy(name[i], name_copy[i]);
        st[i][3] = (st[i][1] + st[i][2]) / 2;
    }
    printf("原始的資料\n姓名\t學號:\t數學:\t英文:\t平均成績:\n");
    for (int i = 0; i < TALL; i++) {
        printf("%s\t%.0lf\t%.1lf\t%.1lf\t%.1lf\n", name_copy[i], st[i][0], st[i][1], st[i][2], st[i][3]);
    }
    int flag = 0;
    printf("輸入旗標(0:由大到小，1: 由小到大)");
    scanf_s("%d", &flag);
    sort_array(name_copy, st, flag);

    printf("\n排序後的資料\n姓名\t學號:\t數學:\t英文:\t平均成績:\n");
    for (int i = 0; i < TALL; i++) {
        printf("%s\t%.0lf\t%.1lf\t%.1lf\t%.1lf\n", name_copy[i], st[i][0], st[i][1], st[i][2], st[i][3]);
    }
}
void sort_array(char name[][20], double st[][FAT], int flag) {
    char tmp[20];
    for (int i = 0; i < TALL; i++) {
        for (int j = 0; j < TALL - i - 1; j++) {
            if (flag == 0) {//0:由大到小
                if (st[j][3] < st[j + 1][3]) {
                    copy(name[j], tmp);
                    copy(name[j + 1], name[j]);
                    copy(tmp, name[j + 1]);
                    for (int k = 0; k < FAT; k++) {
                        swap(&st[j][k], &st[j + 1][k]);
                    }
                }
            }
            else if (flag == 1) {//1: 由小到大
                if (st[j][3] > st[j + 1][3]) {
                    copy(name[j], tmp);
                    copy(name[j + 1], name[j]);
                    copy(tmp, name[j + 1]);
                    for (int k = 0; k < FAT; k++) {
                        swap(&st[j][k], &st[j + 1][k]);
                    }
                }
            }
        }
    }
}
void swap(double* p1, double* p2) {
    double hold = *p1;
    *p1 = *p2;
    *p2 = hold;
}
void copy(const char* left, char* right) {
    int i = 0;
    for (; left[i] != '\0'; i++) {
        right[i] = left[i];
    }
    right[i] = '\0';
}
