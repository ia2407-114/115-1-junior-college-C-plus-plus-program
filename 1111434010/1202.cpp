
#include <stdio.h>

#define ROW 5
#define COL 4


void print_array(int arr[][COL], int n);
void sort_array(int arr[][COL], int n, int flag);
void swap(int* a, int* b);


int main()
{
    int student[ROW][COL] = {
        {1001, 85, 90, 87},
        {1002, 70, 80, 75},
        {1003, 95, 88, 91},
        {1004, 60, 75, 67},
        {1005, 80, 85, 82}
    };

    int flag;

   

    print_array(student, ROW);

 
    printf("\n請選擇排序方式：\n");
    printf("0：由大到小\n");
    printf("1：由小到大\n");
    printf("請輸入旗標：");
    scanf_s("%d", &flag);

    if (flag != 0 && flag != 1)
    {
        printf("輸入錯誤！\n");
        return 0;
    }

    sort_array(student, ROW, flag);

    printf("\n= 排序後學生資料 \n");

    if (flag == 0)
        printf("平均成績：由大到小\n");
    else
        printf("平均成績：由小到大\n");

    print_array(student, ROW);

    return 0;
}



void print_array(int arr[][COL], int n)
{
    int i;

    printf("---------------------------------------------\n");
    printf("學號\t數學\t英文\t平均成績\n");
    printf("---------------------------------------------\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\t%d\t%d\t%.2f\n",
            arr[i][0],
            arr[i][1],
            arr[i][2],
            arr[i][3] / 1.0);
    }

   
}



void sort_array(int arr[][COL], int n, int flag)
{
    int i, j;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if ((flag == 0 && arr[j][3] < arr[j + 1][3]) ||
                (flag == 1 && arr[j][3] > arr[j + 1][3]))
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}



void swap(int* a, int* b)
{
    int i, temp;

    for (i = 0; i < COL; i++)
    {
        temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
}

