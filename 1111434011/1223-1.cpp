
#include <stdio.h>
#define SIZE 5

struct student {
    int id;
    float math;
    float english;
    double avg;
    char name[20];
};

typedef struct student stu;

int main(void)
{
    stu stu[SIZE];
    int i;

    printf("請輸入5位學生的資料\n");

    for (i = 0; i < SIZE; i++) {
        printf("請輸入第%d位學生的學號、姓名、數學及英文成績：\n", i + 1);
        scanf("%d %19s %f %f",
            &stu[i].id,
            stu[i].name,
            &stu[i].math,
            &stu[i].english);

        stu[i].avg = (stu[i].math + stu[i].english) / 2.0;
    }

    printf("\n========== 學生成績報表 ==========\n");

    printf("%-10s %-10s %-10s %-10s %-10s\n",
        "學號", "姓名", "數學", "英文", "平均");

    for (i = 0; i < SIZE; i++) {
        printf("%-10d %-10s %-10.1f %-10.1f %-10.2f\n",
            stu[i].id,
            stu[i].name,
            stu[i].math,
            stu[i].english,
            stu[i].avg);
    }

    return 0;
}
