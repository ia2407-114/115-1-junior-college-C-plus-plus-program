#include<stdio.h>
#define n 5
void sort_array(char na[n][20], int s[n][4], int t);
void swap(int* a, int* b);
void swaps(char* a, char* b);

int main() {
    char name[n][20]{ "aa","bb","cc","dd","ee" };
    int students[n][4] = {
    { 2, 72, 68,0 },
    { 11, 85, 90 ,0},
    { 93, 95, 92 ,0},
    { 4, 60, 75 ,0},
    { 15, 88, 84 ,0}
    };

    for (int i = 0; i < n; i++) {
        students[i][3] = (students[i][1] + students[i][2]) / 2;
    }
    printf("%10s %10s %10s %10s %10s\n", "學號","名字", "數學", "英文", "平均");
    for (int i = 0; i < n; ++i) {
        printf_s("%10d %10s %10d  %10d %10d \n", students[i][0], name[i], students[i][1], students[i][2], students[i][3]);
    }
    printf("請輸入排列方式(0:由大到小，1: 由小到大)");
    int t;
    scanf_s("%d", &t);
    sort_array(name,students, t);

    return 0;
}
void sort_array(char na[n][20], int s[5][4], int t) {


    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (t == 0 && s[j][3] < s[j + 1][3]) {
                swap(&s[j][0], &s[j + 1][0]);
                swaps(&na[j][0], &na[j + 1][0]);
            }
            else if (t == 1 && s[j][3] > s[j + 1][3]) {
                swap(&s[j][0], &s[j + 1][0]);
                swaps(&na[j][0], &na[j + 1][0]);
            }
        }
    }
   
    printf("%10s %10s %10s %10s %10s \n", "學號","姓名", "數學", "英文","平均");
    for (int i = 0; i < n; ++i) {
        printf_s("%10d %10s %10d %10d %10d\n", s[i][0],na[i], s[i][1], s[i][2],s[i][3]);
    }
}
void swap(int* a, int* b) {
    for (int k = 0; k < 4; k++) {
        int temp = *(a + k);
        *(a + k) = *(b + k);
        *(b + k) = temp;
    }
}
void swaps(char* a, char* b) {
    for (int k = 0; k < 20; k++) {
        int temp = *(a + k);
        *(a + k) = *(b + k);
        *(b + k) = temp;
    }
}
