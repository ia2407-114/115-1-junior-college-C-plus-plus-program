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

void sort(stu a[], int num);
void avg(stu a[], int num);
void printArr(stu a[], int num);

int main(void)
{
    stu students[SIZE] = {
        {1001, 85, 90, 0, "Amy"},
        {1003, 70, 80, 0, "Bob"},
        {1004, 95, 88, 0, "Cindy"},
        {1002, 60, 75, 0, "David"},
        {1005, 82, 92, 0, "Emily"}
    };

    int i;

    void (*f[3])(stu[], int) = {
        sort, avg, printArr
    };

    printf("========== 原始資料 ==========\n");
    printArr(students, SIZE);

    f[1](students, SIZE);
    f[0](students, SIZE);

    printf("\n========== 排序後成績報表 ==========\n");

    printf("%-10s %-10s %-10s %-10s %-10s\n",
        "學號", "姓名", "數學", "英文", "平均");

    f[2](students, SIZE);

    return 0;
}

void sort(stu a[], int num)
{
    int i, j;
    stu temp;

    for (i = 0; i < num - 1; i++) {
        for (j = 0; j < num - 1 - i; j++) {
            if (a[j].avg < a[j + 1].avg) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void avg(stu a[], int num)
{
    int i;

    for (i = 0; i < num; i++) {
        a[i].avg = (a[i].math + a[i].english) / 2.0;
    }
}

void printArr(stu a[], int num)
{
    int i;

    for (i = 0; i < num; i++) {
        printf("%-10d %-10s %-10.1f %-10.1f %-10.2f\n",
            a[i].id,
            a[i].name,
            a[i].math,
            a[i].english,
            a[i].avg);
    }
}
