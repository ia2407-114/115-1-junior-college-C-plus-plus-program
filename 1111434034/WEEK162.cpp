#include<stdio.h>
#define SIZE 5
#define EXAM 4
struct student
{
    char name[99];
    int id;
    float math, eng;
    double avg;

};
typedef struct student t;
void sort(t stu[], int num);
void printArr(t stu[], int num);
void avg(t stu[], int num);
void swap( t* stu1, t* stu2);

int main()
{
    t stu[SIZE];
    int choice=0;
    for (int i = 0; i < SIZE; i++)
    {
        printf("請輸入學生學號：");
        scanf_s("%d", &stu[i].id);
        printf("請輸入學生姓名：");
        scanf_s("%s", stu[i].name, (unsigned)sizeof(stu[i].name));
        printf("請輸入學生數學與英文成績：");
        scanf_s("%f %f", &stu[i].math, &stu[i].eng);
        stu[i].avg = (stu[i].math + stu[i].eng) / 2.0;
    }
    void (*f[3])(t[], int) = { sort, avg, printArr };
    printf("%s", "Enter a number between 0 and 2, 3 to end: ");
    scanf_s("%d", &choice);
    while (choice >= 0 && choice < 3) {
        (*f[choice])(stu, SIZE);
        printf("%s", "Enter a number between 0 and 2, 3 to end: ");
        scanf_s("%d", &choice);
    }
    for (int i = 0; i < SIZE; i++)
    {
        printArr(stu, SIZE);
        avg(stu, SIZE);
        sort(stu, SIZE);
    }
    
  

}
void avg(t stu[], int num)
{
    for (int i = 0; i < SIZE; i++)
    {
        stu[i].avg = (stu[i].math + stu[i].eng) / 2;
	}
}
void sort(t stu[], int num) {
    
    for (int pass = 1; pass < SIZE; ++pass) {
        for (int i = 0;i < num - pass; ++i) {
            if (stu[i].avg > stu[i+1].avg) {
                swap(&stu[i], &stu[i+1]);
                // swap(name[i], name[i + 1]);
                //copy1(temp, name[i]);
                //copy1(name[i], name[i + 1]);
                //copy1(name[i + 1], temp);

            }
        }
    }
}
//}
void printArr( t stu[], int num) {

    puts("\n排序後成績：\n");
    printf("學號   姓名      國文   數學    平均 名次\n");
    for (int i = 0; i < SIZE; ++i)
        printf("%4d %8s %6.1f %6.1f %8.2f %4d\n",stu[i].id, stu[i].name, stu[i].eng, stu[i].math, stu[i].avg, 6 - (i + 1));
    puts("\n");
    puts("");
    printf("最大平均： %2f\n", stu[SIZE - 1].avg);
    printf("最小平均： %2f\n", stu[0].avg);
}
void swap(t* stu1, t* stu2) {
    t temp = *stu1;
    *stu1 = *stu2;
    *stu2 = temp;
}