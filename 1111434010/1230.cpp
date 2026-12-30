
#include <stdio.h>
#define SIZE 5
#define EXAM 4

struct stu {
    char name[20];
    int id;
    double chinese;
    double math;
    double average;
};

void sort(struct stu studentGrade[], int num);
void printArr(struct stu studentGrade[], int num);
void avg(struct stu studentGrade[], int num);
void swap(struct stu* element1Ptr, struct stu* element2Ptr);
void copy1(char* s1, const char* s2);

int main()
{
    int choice = 0, i;
    FILE* stuptr;  //1

    struct stu mystu[5];

    struct stu empty_stu = { " ", 0, 0.0, 0.0, 0.0 };

    struct stu studentGrade[SIZE] = {
        {"Danny", 1, 74, 55, 0},
        {"Mary", 2, 56, 88, 0},
        {"Jimmy", 3, 84, 11, 0},
        {"Peter", 4, 88, 52, 0},
        {"Sue", 5, 100, 100, 0}
    };

    void (*f[3])(struct stu[], int) = {
        sort, avg, printArr
    };

    fopen_s(&stuptr,"banana bella.com.poopoo", "wb");  //2

    if (stuptr == NULL)
    {
        printf("file open error!!\n");
    }
    else
    {
        for (i = 0; i < 100; i++) {
            fwrite(&empty_stu, sizeof(struct stu), 1, stuptr); //3
        }

        fclose(stuptr);  //4
    }

    printf("Enter a number between 0 and 2, 3 to end: ");

    if (scanf_s("%d", &choice) != 1)
        return 0;

    while (choice >= 0 && choice < 3) {

        (*f[choice])(studentGrade, SIZE);

        printf("Enter a number between 0 and 2, 3 to end: ");

        if (scanf_s("%d", &choice) != 1)
            return 0;
    }

    avg(studentGrade, SIZE);

    printArr(studentGrade, SIZE);

    sort(studentGrade, SIZE);

    printArr(studentGrade, SIZE);

    return 0;
}

void copy1(char* s1, const char* s2)
{
    for (; ((*s1 = *s2) != '\0'); ++s1, ++s2);
}

void avg(struct stu studentGrade[], int num)
{
    for (int i = 0; i < num; i++) {
        studentGrade[i].average =
            (studentGrade[i].chinese + studentGrade[i].math) / 2;
    }
}

void sort(struct stu studentGrade[], int num)
{
    for (int pass = 1; pass < num; ++pass) {
        for (int i = 0; i < num - pass; ++i) {

            if (studentGrade[i].average > studentGrade[i + 1].average) {
                swap(&studentGrade[i], &studentGrade[i + 1]);
            }
        }
    }
}

void printArr(struct stu studentGrade[], int num)
{
    puts("\n排序後成績：\n");

    printf("學號   姓名      國文   數學    平均 名次\n");

    for (int i = 0; i < num; ++i) {
        printf("%4d %8s %6.0f %6.0f %6.1f %4d\n",
            studentGrade[i].id,
            studentGrade[i].name,
            studentGrade[i].chinese,
            studentGrade[i].math,
            studentGrade[i].average,
            i + 1);
    }

    puts("");

    printf("最大平均： %.1f\n", studentGrade[num - 1].average);
    printf("最小平均： %.1f\n", studentGrade[0].average);
}

void swap(struct stu* element1Ptr, struct stu* element2Ptr)
{
    struct stu temp;

    temp = *element1Ptr;
    *element1Ptr = *element2Ptr;
    *element2Ptr = temp;
}
