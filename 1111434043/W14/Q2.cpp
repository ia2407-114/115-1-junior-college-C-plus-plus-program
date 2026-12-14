//題目2. 請參考fig07_26.c程式碼，進行以下修改:請建立一個5x4的2維整數陣列，分別存放5個學生的學號、數學、英文、平均成績。
// 主程式負責印出原始的資料，建立 / 呼叫一個sort_array()副程式，
// 傳遞三個參數，分別為: 陣列、資料列(筆)數與一個"函數指標"，並建立ascending()與descending()函數讓指標能夠指向其中之一函數，
// 由小到大或由大到小排序。最後，根據旗標排序後印出美觀大方的報表。
#include<stdio.h>
#define tall 5
#define fat 4
// #define len_name 20
void sort_array(double[][fat], int, int  (*comppar)(double a, double b));
int ascending(double  ,double );
int descending(double, double);
void swap(double* sc1, double* sc2);
int main() {
    double st[tall][fat] = {
        {43, 100, 100, 0},
        {42, 76, 82, 0},
        {41, 94, 91, 0},
        {31, 65, 70, 0},
        {19, 85, 88, 0}
    };
    for (int i = 0;i < tall;i++) {
        st[i][3] = (st[i][1] + st[i][2]) / 2;
    }
    //const char* name_before[tall] = { "蘑菇", "砂糖", "糯米", "波波", "下雨啦" };
    //char name_copy[tall][len_name];
    /*for (int i = 0;i < tall;i++) {
        copy(name_copy[i], name_before[i]);
    }這題不用姓名，可以不用看
    */
    printf("原始的資料\n學號\t數學\t英文\t平均成績\n");
    for (int i = 0;i < tall;i++) {
        printf("%.0f\t%.0lf\t%.0f\t%.1f\n", st[i][0], st[i][1], st[i][2], st[i][3]);
    }
    printf("輸入一個旗標(0:由大到小，1: 由小到大)");
    int flag = 0;
    scanf_s("%d", &flag);
    if (flag == 0) {
        sort_array(st, fat, descending);
    }
    else {
        sort_array(st, fat, ascending);
    }
    printf("\n排序後美觀大方的報表\n學號\t數學\t英文\t平均成績\n");
    for (int i = 0;i < tall;i++) {
        printf("%.0f\t%.0lf\t%.0f\t%.1f\n", st[i][0], st[i][1], st[i][2], st[i][3]);
    }
}
void sort_array(double score[][fat], int len, int  (*comppar)(double a, double b)) {
    for (int i = 0;i < tall;i++) {
        for (int j = 0;j < tall - 1 - i;j++) {
            if ((*comppar)(score[j][3], score[j + 1][3])) {
                for (int k = 0;k < len;k++) {
                    swap(&score[j][k], &score[j + 1][k]);
                }
            }           
        }
    }
}
int ascending(double a, double b) {
    return a > b;
}
int descending(double a, double b) {
    return a < b;
}
void swap(double* sc1, double* sc2) {
    double tmp;
    tmp = *sc1;
    *sc1 = *sc2;
    *sc2 = tmp;
}