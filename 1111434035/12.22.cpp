#include <stdio.h>
#include <string.h>

#define SIZE 5
#define EXAM 4
#define NAME_LEN 20

void sort(int studentGrade[][EXAM], char names[][NAME_LEN], int num);
void printArr(int studentGrade[][EXAM], char names[][NAME_LEN], int num);
void avg(int studentGrade[][EXAM], char names[][NAME_LEN], int num);
void swapInt(int* a, int* b);
void copy1(char* s1, const char* s2);

int main(void)
{
    int choice = 0;
    const char* stu_name[SIZE] = { "Danny", "Mary", "Jimmy", "Peter", "Sue" };
    char stu1_name[SIZE][NAME_LEN];

    /* 函式指標陣列：0=排序, 1=算平均, 2=印成績 */
    void (*f[3])(int studentGrade[][EXAM], char names[][NAME_LEN], int) = { sort, avg, printArr };

    int studentGrade[SIZE][EXAM] = {
        { 1, 74, 55, 0 },
        { 2, 56, 88, 0 },
        { 3, 84, 11, 0 },
        { 4, 88, 52, 0 },
        { 5, 100, 100, 0 }
    };

    /* 先把姓名複製到可修改的陣列，排序時才能跟著交換 */
    for (int i = 0; i < SIZE; i++) {
        copy1(stu1_name[i], stu_name[i]);
    }

    printf("Enter a number between 0 and 2, 3 to end: ");
    if (scanf_s("%d", &choice) != 1) {
        return 1;
    }

    while (choice >= 0 && choice < 3) {
        (*f[choice])(studentGrade, stu1_name, SIZE);
        printf("Enter a number between 0 and 2, 3 to end: ");
        if (scanf_s("%d", &choice) != 1) {
            break;
        }
    }

    return 0;
}

void copy1(char* s1, const char* s2)
{
    for (; ((*s1 = *s2) != '\0'); ++s1, ++s2);
}

void avg(int studentGrade[][EXAM], char names[][NAME_LEN], int num)
{
    (void)names; /* 這個函式不需要用到姓名，避免編譯器警告 */
    for (int i = 0; i < num; i++) {
        studentGrade[i][3] = (studentGrade[i][1] + studentGrade[i][2]) / 2;
    }
}

void sort(int studentGrade[][EXAM], char names[][NAME_LEN], int num)
{
    /* 若還沒算過平均，先算一次再排 */
    avg(studentGrade, names, num);

    char tempName[NAME_LEN];

    for (int pass = 1; pass < num; ++pass) {
        for (int i = 0; i < num - 1; ++i) {
            if (studentGrade[i][3] > studentGrade[i + 1][3]) {
                /* 交換整列成績（學號、國文、數學、平均） */
                for (int col = 0; col < EXAM; ++col) {
                    swapInt(&studentGrade[i][col], &studentGrade[i + 1][col]);
                }
                /* 同步交換姓名 */
                copy1(tempName, names[i]);
                copy1(names[i], names[i + 1]);
                copy1(names[i + 1], tempName);
            }
        }
    }
}

void printArr(int studentGrade[][EXAM], char names[][NAME_LEN], int num)
{
    puts("\n排序後成績：\n");
    printf("學號   姓名      國文   數學    平均 名次\n");
    for (int i = 0; i < num; ++i) {
        printf("%4d %8s %6d %6d %6d %4d\n",
            studentGrade[i][0],
            names[i],
            studentGrade[i][1],
            studentGrade[i][2],
            studentGrade[i][3],
            i + 1);
    }
    puts("");
    printf("最大平均： %d\n", studentGrade[num - 1][3]);
    printf("最小平均： %d\n", studentGrade[0][3]);
}

void swapInt(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}