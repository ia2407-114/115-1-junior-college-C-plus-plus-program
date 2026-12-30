#include <stdio.h>
#include <string.h>

#define SIZE 5
#define EXAM 4
#define TOTAL 100

struct stu {
    char name[20];
    int id;
    float chinese;
    float math;
    float average;
};

void sort(struct stu mystu[], int num);
void printArr(struct stu mystu[], int num);
void avg(struct stu mystu[], int num);
void swap(struct stu* element1Ptr, struct stu* element2Ptr);
void copy1(char* s1, const char* s2);

void (*f[3])(struct stu mystu[], int) = {
    printArr, avg, sort
};

int main()
{
    int choice;
    int i;

    FILE* stuptr;

    struct stu mystu[TOTAL];

    struct stu empty_stu = { "", 0, 0, 0, 0 };

    const char* stu_name[SIZE] = {
        "Danny", "Mary", "Jimmy", "Peter", "Sue"
    };

    int chinese[SIZE] = { 74, 56, 84, 88, 100 };
    int math[SIZE] = { 55, 88, 11, 52, 100 };

    for (i = 0; i < TOTAL; i++) {
        mystu[i] = empty_stu;
    }

    for (i = 0; i < SIZE; i++) {
        copy1(mystu[i].name, stu_name[i]);
        mystu[i].id = i + 1;
        mystu[i].chinese = chinese[i];
        mystu[i].math = math[i];
        mystu[i].average = 0;
    }

    fopen_s(&stuptr, "student good good.dat", "wb");

    if (stuptr == NULL) {
        printf("File open error!");
        return 1;
    }

    for (i = 0; i < TOTAL; i++) {
        fwrite(&mystu[i], sizeof(struct stu), 1, stuptr);
    }

    fclose(stuptr);

    fopen_s(&stuptr, "student good good.dat", "rb");

    if (stuptr == NULL) {
        printf("File open error!");
        return 1;
    }

    for (i = 0; i < TOTAL; i++) {
        if (fread(&mystu[i], sizeof(struct stu), 1, stuptr) != 1) {
            printf("File read error!");
            fclose(stuptr);
            return 1;
        }
    }

    fclose(stuptr);

    printf("Enter a number between 0 and 2, 3 to end: ");

    if (scanf_s("%d", &choice) != 1) {
        return 1;
    }

    while (choice >= 0 && choice < 3) {

        (*f[choice])(mystu, SIZE);

        printf("\nEnter a number between 0 and 2, 3 to end: ");

        if (scanf_s("%d", &choice) != 1) {
            return 1;
        }
    }

    fopen_s(&stuptr, "student good good.dat", "r+b");

    if (stuptr == NULL) {
        printf("File open error!");
        return 1;
    }

    for (i = 0; i < TOTAL; i++) {
        if (fwrite(&mystu[i], sizeof(struct stu), 1, stuptr) != 1) {
            printf("File write error!");
            fclose(stuptr);
            return 1;
        }
    }

    fclose(stuptr);

    printf("\n資料已儲存至檔案！\n");

    return 0;
}

void copy1(char* s1, const char* s2)
{
    for (; (*s1 = *s2) != '\0'; ++s1, ++s2);
}

void avg(struct stu mystu[], int num)
{
    for (int i = 0; i < num; i++) {
        mystu[i].average =
            (mystu[i].chinese + mystu[i].math) / 2.0f;
    }

    printArr(mystu, num);
}

void sort(struct stu mystu[], int num)
{
    avg(mystu, num);

    for (int pass = 1; pass < num; pass++) {
        for (int i = 0; i < num - pass; i++) {

            if (mystu[i].average > mystu[i + 1].average) {
                swap(&mystu[i], &mystu[i + 1]);
            }
        }
    }

    printArr(mystu, num);
}

void printArr(struct stu mystu[], int num)
{
    printf("\n學號   姓名       國文   數學   平均   名次\n");

    for (int i = 0; i < num; i++) {
        printf("%4d %8s %7.0f %6.0f %6.1f %5d\n",
            mystu[i].id,
            mystu[i].name,
            mystu[i].chinese,
            mystu[i].math,
            mystu[i].average,
            i + 1);
    }

    float max = mystu[0].average;
    float min = mystu[0].average;

    for (int i = 1; i < num; i++) {
        if (mystu[i].average > max) {
            max = mystu[i].average;
        }

        if (mystu[i].average < min) {
            min = mystu[i].average;
        }
    }

    printf("\n最大平均：%.1f\n", max);
    printf("最小平均：%.1f\n", min);
}

void swap(struct stu* element1Ptr, struct stu* element2Ptr)
{
    struct stu temp;

    temp = *element1Ptr;
    *element1Ptr = *element2Ptr;
    *element2Ptr = temp;
}
