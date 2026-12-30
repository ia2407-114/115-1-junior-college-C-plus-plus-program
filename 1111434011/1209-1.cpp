#include<stdio.h>
#define SIZE 5
#define EXAM 4
void sort_array(int st[][4], int n, int (*compare)(int, int));
int ascending(int a, int b);
int descending(int a, int b);
int main(void)
{
    int st[SIZE][EXAM];
    int i, flag;
    int (*compare)(int, int);
    printf("請輸入5位學生的學號、數學及英文成績：\n");

    for (i = 0; i < 5; i++) {
        printf("請輸入第%d位學生資料：", i + 1);
        scanf_s("%d %d %d", &st[i][0], &st[i][1], &st[i][2]);
        st[i][3] = (st[i][1] + st[i][2]) / 2;
    }

    printf("\n原始資料：\n");
    printf("%-12s %-8s %-8s %-8s\n", "學號", "數學", "英文", "平均");

    for (i = 0; i < 5; i++) {
        printf("%-12d %-8d %-8d %-8d\n",st[i][0], st[i][1], st[i][2], st[i][3]);
    }
    printf("\n請輸入排序方式（0：由大到小，1：由小到大）：");
    scanf_s("%d", &flag);

    if (flag == 0)
        compare = descending;
    else 
        compare = ascending;

    sort_array(st, 5, compare);

    printf("\n排序後資料：\n");
    printf("%-12s %-8s %-8s %-8s\n", "學號", "數學", "英文", "平均");

    for (i = 0; i < 5; i++) {
        printf("%-12d %-8d %-8d %-8d\n",st[i][0], st[i][1], st[i][2], st[i][3]);
    }
    return 0;
}

void sort_array(int st[][4], int n, int (*compare)(int, int))
{
    int i, j, k, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {

            if (compare(st[j][3], st[j + 1][3])) {

                for (k = 0; k < 4; k++) {
                    temp = st[j][k];
                    st[j][k] = st[j + 1][k];
                    st[j + 1][k] = temp;
                }
            }
        }
    }
}

int ascending(int a, int b)
{
   
    return a > b;
}

int descending(int a, int b)
{
    return a < b;
}
