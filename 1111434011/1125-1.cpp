#include <stdio.h>
void sort_array(int st[][3], int n, int flag);
int binary_search(int st[][3], int key, int low, int high);
int main(void)
{
    int st[10][3];
    int i, flag = 0;
    int key, result;
    printf("請輸入學號、數學與英文成績\n");
    for (i = 0; i < 10; i++)
    {
        printf("請輸入學號、數學及英文成績：");
        scanf_s("%d %d %d",&st[i][0], &st[i][1], &st[i][2]);
    }
    printf("\n原始資料：\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d %d %d\n",st[i][0], st[i][1], st[i][2]);
    }
    sort_array(st, 10, flag);
    printf("\n排序後的資料：\n");
    for (i = 0; i < 10; i++)
    {
        printf("%d %d %d\n",st[i][0], st[i][1], st[i][2]);
    }
    printf("\n請輸入要搜尋的學號：");
    scanf_s("%d", &key);
    result = binary_search(st, key, 0, 9);
    if (result == 1)
    {
        printf("找到學號 %d！\n", key);
    }
    else
    {
        printf("找不到學號 %d！\n", key);
    }
    return 0;
}
void sort_array(int st[][3], int n, int flag)
{
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if ((flag == 0 && st[j][0] < st[j + 1][0]) ||
                (flag == 1 && st[j][0] > st[j + 1][0]))
            {
                temp = st[j][0];
                st[j][0] = st[j + 1][0];
                st[j + 1][0] = temp;

                temp = st[j][1];
                st[j][1] = st[j + 1][1];
                st[j + 1][1] = temp;

                temp = st[j][2];
                st[j][2] = st[j + 1][2];
                st[j + 1][2] = temp;
            }
        }
    }
}
int binary_search(int st[][3], int key, int low, int high)
{
    int mid;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (st[mid][0] == key)
        {
            return 1;
        }
        else if (st[mid][0] > key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return 0;
}
