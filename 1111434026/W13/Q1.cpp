#include<stdio.h>
void sort_array(int s[5][4], int number, int t);
void swap(int*a, int*b);
#define n 5
int main() {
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
    printf("%10s %10s %10s %10s\n", "學號", "數學", "英文","平均");
    for (int i = 0; i < n; ++i) {
        printf_s("%10d %10d %10d %10d \n", students[i][0], students[i][1], students[i][2], students[i][3]);
    }
    printf("請輸入排列方式(0:由大到小，1: 由小到大)");
    int t;
    scanf_s("%d", &t);
    sort_array(students, n, t);

    return 0;
}
void sort_array(int s[5][4], int number, int t) {


    for (int i = 0; i < number - 1; ++i) {
        for (int j = 0; j < number - i - 1; ++j) {
            if (t == 0 && s[j][3] < s[j + 1][3]) {
                swap(&s[j][0], &s[j + 1][0]);
            }
            else if (t == 1 && s[j][3] > s[j + 1][3]) {
                swap(&s[j][0], &s[j + 1][0]);
            }
        }
    }
    printf("%10s %10s %10s\n", "學號", "數學", "英文");
    for (int i = 0; i < n; ++i) {
        printf_s("%10d %10d %10d\n", s[i][0], s[i][1], s[i][2]);
    }
}
void swap(int* a, int* b) {
        for (int k = 0; k < 4; k++) {
            int temp = *(a + k);
            *(a + k) = *(b + k);
            *(b + k) = temp;
        }
}
