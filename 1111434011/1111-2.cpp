#include <stdio.h>
void print_func(int[], float[], float[], float[], int);
int main(void)
{
    int id[50];
    float math[50], english[50], avg[50];
    int i, count = 0;

    for (i = 0; i < 50; i++)
    {
        printf("請輸入學號，換行後輸入數學及英文成績：");

        scanf_s("%d", &id[i]);

        if (id[i] == 999)
            break;

        scanf_s("%f", &math[i]);
        scanf_s("%f", &english[i]);

        avg[i] = (math[i] + english[i]) / 2;

        count++;
    }

    print_func(id, math, english, avg, count);

    return 0;
}

void print_func(int iid[], float imath[], float ienglish[], float iavg[], int k)
{
    int i;

    printf("\n以下是所有學生的成績：\n");

    for (i = 0; i < k; i++)
    {
        printf("學號%d 數學成績%.1f 英文成績%.1f 平均成績%.1f\n",
            iid[i], imath[i], ienglish[i], iavg[i]);
    }
}