
#include <stdio.h>
#define SIZE 5

struct student {
    char name[20];
    int id;
    float math, eng;
    double avg;
};

typedef struct student s;

void sort(s stu[], int num);
void printArr(s stu[], int num);
void avg(s stu[], int num);
void swap(s* stu1, s* stu2);

int main()
{
    int choice;
    s stu[SIZE];

    void (*f[3])(s[], int) = { sort, avg, printArr };

    
    for (int i = 0; i < SIZE; i++) {
        printf("\n請輸入學生學號:");
        scanf_s("%d", &stu[i].id);

        printf("\n請輸入學生姓名:");
        scanf_s("%s", stu[i].name, (unsigned)sizeof(stu[i].name));

        printf("\n請輸入學生數學與英文成績:");
        scanf_s("%f %f", &stu[i].math, &stu[i].eng);

        stu[i].avg = (stu[i].math + stu[i].eng) / 2;
    }

    
    printf("\nEnter a number between 0 and 2, 3 to end: ");
    scanf_s("%d", &choice);

    while (choice >= 0 && choice < 3) {
        f[choice](stu, SIZE);

        printf("\nEnter a number between 0 and 2, 3 to end: ");
        scanf_s("%d", &choice);
    }

    
    printArr(stu, SIZE);
    avg(stu, SIZE);
    sort(stu, SIZE);
    printArr(stu, SIZE);

    return 0;
}


void avg(s stu[], int num)
{
    for (int i = 0; i < num; i++) {
        stu[i].avg = (stu[i].math + stu[i].eng) / 2;
    }
}


void sort(s stu[], int num)
{
    for (int pass = 1; pass < num; pass++) {
        for (int i = 0; i < num - pass; i++) {
            if (stu[i].avg > stu[i + 1].avg) {
                swap(&stu[i], &stu[i + 1]);
            }
        }
    }
}


void printArr(s stu[], int num)
{
    puts("\n學生成績：");
    printf("學號   姓名      數學   英文    平均 名次\n");

    for (int i = 0; i < num; i++) {
        printf("%4d %8s %6.2f %6.2f %6.2lf %4d\n",
            stu[i].id,
            stu[i].name,
            stu[i].math,
            stu[i].eng,
            stu[i].avg,
            i + 1);
    }

    printf("\n最大平均：%.2lf\n", stu[num - 1].avg);
    printf("最小平均：%.2lf\n", stu[0].avg);
}


void swap(s* stu1, s* stu2)
{
    s temp;

    temp = *stu1;
    *stu1 = *stu2;
    *stu2 = temp;
}
