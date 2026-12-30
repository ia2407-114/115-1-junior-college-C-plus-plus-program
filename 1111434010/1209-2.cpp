
#include <stdio.h>

#define ROW 5
#define COL 4


int ascending(int a, int b);
int descending(int a, int b);
void sort_array(int data[][COL], int n,
    int (*compare)(int, int));
void swap(int* a, int* b);
void print_data(int data[][COL], int n);


int main()
{
    int data[ROW][COL] = {
        {1001, 85, 90, 88},
        {1002, 70, 80, 75},
        {1003, 95, 88, 92},
        {1004, 60, 75, 68},
        {1005, 80, 85, 83}
    };

    int choice;

    printf("========== 原始學生資料 ==========\n");
    print_data(data, ROW);

    printf("\n請選擇排序方式：\n");
    printf("1. 由小到大 (Ascending)\n");
    printf("2. 由大到小 (Descending)\n");
    printf("請輸入選擇：");
    scanf_s("%d", &choice);

    if (choice == 1)
    {
        sort_array(data, ROW, ascending);
        printf("\n========== 由小到大排序 ==========\n");
    }
    else if (choice == 2)
    {
        sort_array(data, ROW, descending);
        printf("\n========== 由大到小排序 ==========\n");
    }
    else
    {
        printf("輸入錯誤！\n");
        return 0;
    }

    print_data(data, ROW);

    return 0;
}


int ascending(int a, int b)
{
    return a > b;
}


int descending(int a, int b)
{
    return a < b;
}

void swap(int* a, int* b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void sort_array(int data[][COL], int n,
    int (*compare)(int, int))
{
    int i, j, k;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (compare(data[j][3], data[j + 1][3]))
            {
                for (k = 0; k < COL; k++)
                {
                    swap(&data[j][k], &data[j + 1][k]);
                }
            }
        }
    }
}


void print_data(int data[][COL], int n)
{
    int i;

    
    printf("%-12s %10s %10s %10s\n",
        "學號", "數學", "英文", "平均");
    

    for (i = 0; i < n; i++)
    {
        printf("%-12d %10d %10d %10d\n",
            data[i][0],
            data[i][1],
            data[i][2],
            data[i][3]);
    }

    
}
