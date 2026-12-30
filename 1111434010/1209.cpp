
#include <stdio.h>

#define N 5


void input_data(char id[][10], float data[][4]);
void print_data(char id[][10], float data[][4]);
void sort_array(char id[][10], float data[][4], int flag);
void swap(char* id1, float* data1,
    char* id2, float* data2);
void print_title();


int main()
{
    char id[N][10] = {
        "S001", "S002", "S003", "S004", "S005"
    };

    float data[N][4] = {
        {1, 85, 90, 87.5},
        {2, 70, 80, 75.0},
        {3, 95, 88, 91.5},
        {4, 60, 75, 67.5},
        {5, 80, 85, 82.5}
    };

    int flag;

    printf("========== 原始學生資料 ==========\n");
    print_data(id, data);

    printf("\n請輸入排序方式 (0:由大到小，1:由小到大)：");
    scanf_s("%d", &flag);

    sort_array(id, data, flag);

    printf("\n========== 排序後學生資料 ==========\n");
    print_data(id, data);

    return 0;
}


void input_data(char id[][10], float data[][4])
{
    int i;

    for (i = 0; i < N; i++)
    {
        printf("請輸入第%d位學生學號：", i + 1);
        scanf_s("%9s", id[i]);

        printf("請輸入數學成績：");
        scanf_s("%f", &data[i][1]);

        printf("請輸入英文成績：");
        scanf_s("%f", &data[i][2]);

        data[i][3] = (data[i][1] + data[i][2]) / 2;
    }
}


void print_title()
{
  
    printf("%-12s %10s %10s %10s\n",
        "學號", "數學", "英文", "平均");

}


void print_data(char id[][10], float data[][4])
{
    int i;

    print_title();

    for (i = 0; i < N; i++)
    {
        printf("%-12s %10.2f %10.2f %10.2f\n",
            id[i], data[i][1],
            data[i][2], data[i][3]);
    }

}

void swap(char* id1, float* data1,
    char* id2, float* data2)
{
    char tempID[10];
    float temp;

    int i;

  
    for (i = 0; i < 10; i++)
    {
        tempID[i] = id1[i];
        id1[i] = id2[i];
        id2[i] = tempID[i];
    }

    
    for (i = 1; i < 4; i++)
    {
        temp = data1[i];
        data1[i] = data2[i];
        data2[i] = temp;
    }
}


void sort_array(char id[][10], float data[][4], int flag)
{
    int i, j;

    for (i = 0; i < N - 1; i++)
    {
        for (j = 0; j < N - 1 - i; j++)
        {
            if ((flag == 0 && data[j][3] < data[j + 1][3]) ||
                (flag == 1 && data[j][3] > data[j + 1][3]))
            {
                swap(id[j], data[j],
                    id[j + 1], data[j + 1]);
            }
        }
    }
}