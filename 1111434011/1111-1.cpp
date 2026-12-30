#include <stdio.h>
int main(void)
{
    int id[50];
    float math[50], english[50], avg[50];
    int i, count = 0;
    for (i = 0; i < 50; i++)
    {
        printf("請先輸入學號，換行後輸入數學及英文成績：，學號輸入999即停止");
        scanf_s("%d", &id[i]);
        if (id[i] == 999)
            break;
        scanf_s("%f", &math[i]);
        scanf_s("%f", &english[i]);

        avg[i] = (math[i] + english[i]) / 2;

        count++;
    }
    printf("\n以下是所有學生的成績：\n");

    for (i = 0; i < count; i++)
    {
        printf("學號%d 數學成績%.1f 英文成績%.1f 平均成績%.1f\n",
            id[i], math[i], english[i], avg[i]);
    }
    return 0;
}
