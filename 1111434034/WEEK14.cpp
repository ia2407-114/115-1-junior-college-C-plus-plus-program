#include<stdio.h>

#define SIZE 5
#define Grade 4
void sort_array( int j[][4], int length, int flag);
void swap(char STUDENT[][20], int j[][4], int length, int flag);
int  binary_search(int k[][4], int key, int low, int high);
void AVG(int arr[][Grade], int length);
void copy1(char* s1, const char* s2);
int main()
{
    const char* stu_name[SIZE] = { "Danny","Mary","Jimmy","Peter","Sue" };
    char stu1_name[SIZE][20];
    int a[SIZE][Grade] =
    { {1,10,20,0},
        {2,20,30,0},
        {3,30,40,0},
        {4,40,50,0},
        {5,90,60,0}
    };
    for (int i = 0; i < SIZE; i++)
    {
        copy1(stu1_name[i], stu_name[i]);
    }
    for (int i = 0; i < SIZE; i++)
    {
        AVG(a, SIZE);
        printf("姓名:%s.\n", stu1_name[i]);
        printf("學號:%d.\n", a[i][0]);
        printf("數學成績:%d.\n", a[i][1]);
        printf("英文成績:%d.\n", a[i][2]);
        printf("平均成績:%d.\n\n", a[i][3]);
    }
    printf("請輸入排序方式(平均成績排序) (0: 由大到小, 1: 由小到大):");
    int flag;
    scanf_s("%d", &flag);
    sort_array( a, 5, flag);
    swap(stu1_name, a, 5, flag);
    printf("排序後資料順序:\n\n");
    for (int i = 0; i < 5; i++)
    {
        printf("姓名:%s.\n", stu1_name[i]);
        printf("學號:%d.\n", a[i][0]);
        printf("數學成績:%d.\n", a[i][1]);
        printf("英文成績:%d.\n", a[i][2]);
        printf("平均成績:%d.\n\n", a[i][3]);
    }
    int low = 0;
    int high = SIZE - 1;
    printf("\n");
    int key;
    printf("輸入要尋找的平均成績:");
    scanf_s("%d", &key);
    int found = binary_search(a, key, low, high);
    if (found == 1)
    {
        printf("找到了!!");
    }
    else if (found == 0)
    {
        printf("NO FOUND!");
    }
    return 0;
}
void copy1(char* s1, const char* s2)
{
    for (; ((*s1 = *s2) != '\0'); ++s1, ++s2);
}
void sort_array( int j[][4], int length, int flag)
{
   
    for (int pass = 1; pass < length; ++pass)
    {
        for (int i = 0; i < length - pass; ++i)
        {
            if (flag == 1)
            {
                if (j[i][3] > j[i + 1][3])
                {
                    for (int c = 0; c < 4; c++)
                    {   
                        int hold = j[i][c];
                        j[i][c] = j[i + 1][c];
                        j[i + 1][c] = hold;
                    }
                }
            }
            else if (flag == 0)
            {
                if (j[i][3] < j[i + 1][3])
                {
                    for (int c = 0; c < 4; c++)
                    {
                        int hold = j[i][c];
                        j[i][c] = j[i + 1][c];
                        j[i + 1][c] = hold;
                    }
                }
            }
        }
    }
}
void swap(char STUDENT[][20], int j[][4], int length, int flag)
{
    for (int pass = 1; pass < length; ++pass)
    {
        for (int i = 0; i < length - pass; ++i)
        {
            if (flag == 1)
            {
                for (int c = 0; c < 20; c++)
                {
                    int temp = STUDENT[i][c];
                    STUDENT[i][c] = STUDENT[i + 1][c];
                    STUDENT[i + 1][c] = temp;
                }
            }
            else if (flag == 0)
            {

                for (int c = 0; c < 20; c++)
                {
                    int temp = STUDENT[i][c];
                   STUDENT[i + 1][c]= STUDENT[i][c];
                    STUDENT[i][c] = temp;
                }
            }
        }
    }
}

int binary_search(int k[][4], int key, int low, int high)
{

    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (key == k[mid][3])
        {
            return 1;
        }
        else if (key != k[mid][3])
        {
            if (key > k[mid][3])
            {
                low = mid + 1;
            }
            else if (key < k[mid][3])
            {
                high = mid - 1;
            }
        }
    }
    return 0;
}
void AVG(int arr[][Grade], int length)
{
    for (int i = 0; i < length; i++)
    {
        arr[i][3] = (arr[i][1] + arr[i][2]) / 2;
    }
}