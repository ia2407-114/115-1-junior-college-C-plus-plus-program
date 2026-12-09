#include<stdio.h>
#define n 5
void sort_array( int s[n][4],int a, int(*compare)(int, int));
int ascending(int a, int b);
int descending(int a, int b);
void swap(int* a, int* b);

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
    printf("%10s  %10s %10s %10s\n", "學號", "數學", "英文", "平均");
    for (int i = 0; i < n; ++i) {
        printf_s("%10d %10d  %10d %10d \n", students[i][0],  students[i][1], students[i][2], students[i][3]);
    }
    printf("請輸入排列方式(0:由大到小，1: 由小到大)");
    int t;
    scanf_s("%d", &t);
    if (t == 0) {
        sort_array(students, n, descending);
    }
    else if(t == 1) {
        sort_array(students, n, ascending);
    }
       

    return 0;
}
int descending(int a, int b) {
    return a < b;
}

int ascending(int a, int b) {
    return a > b;
}
void swap(int* a, int* b) {
    for (int k = 0; k < 4; k++) {
        int temp = *(a + k);
        *(a + k) = *(b + k);
        *(b + k) = temp;
    }
}

void sort_array(int s[][4], int na, int(*compare)(int, int))
{

        for (int i = 0; i < n - 1; ++i) {
            for (int j = 0; j < n - i - 1; ++j) {
                if (compare(s[j][0], s[j + 1][0])) {
                    swap(&s[j][0], &s[j + 1][0]);
                }
                else {
                    swap(&s[j][0], &s[j + 1][0]);
                }
            }
        }

        printf("%10s  %10s %10s %10s \n", "學號", "數學", "英文", "平均");
            for (int i = 0; i < n; ++i) {
                printf_s("%10d %10d %10d %10d \n", s[i][0], s[i][1], s[i][2], s[i][3]);
            }
    }


