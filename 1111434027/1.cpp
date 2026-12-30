#include<stdio.h>
#define SIZE 5
#define EXAM 4
void sort(int studentGrade[][EXAM], int num);
void printArr(int studentGrade[][EXAM], int num);
void avg(int studentGrade[][EXAM], int num);
void swap(int* element1Ptr, int* element2Ptr);
void copy1(char* s1, const char* s2);  //字串拷貝 
 struct student {
    int id;
    char name[20];
    float math;
    float eng;
	float avg;
} ;
 typedef struct student s;
int main()
{
    int choice;
    s stu[SIZE];


    const char* stu_name[SIZE] = { "Danny","Mary","Jimmy","Peter","Sue" };
    char stu1_name[10][20];
    void (*f[3])(int studentGrade[][EXAM], int) = { sort , avg, printArr };

    printf("%s", "Enter a number between 0 and 2, 3 to end: ");

    int studentGrade[SIZE][EXAM] = { {1,74,55,0},{2,56,88,0}, {3,84,11,0}, {4,88,52,0}, {5,100,100,0} };
    scanf_s("%u", &choice);
    while (choice >= 0 && choice < 3) {
        (*f[choice])(studentGrade, SIZE);
        printf("%s", "Enter a number between 0 and 2, 3 to end: ");
        scanf_s("%u", &choice);
    }
    for (int i = 0; i < SIZE; i++) {
        printf("請輸入學生學號");
        scanf_s("%d", &stu[i].id);
        printf("請輸入學生姓名");
        scanf_s("%d", stu[i].name);
        printf("請輸入學生數學與英文成績");
        scanf_s("%f,%f", &stu[i].math, &stu[i].eng);
        stu[i].avg = (stu[i].math + stu[i].eng) / 2;
    }
    printArr(studentGrade, SIZE);
    avg(studentGrade, SIZE);
    sort(studentGrade, SIZE);
    printArr(studentGrade, SIZE);

}

void copy1(char* s1, const char* s2)
{
    for (; ((*s1 = *s2) != '\0'); ++s1, ++s2);
}

void avg(int studentGrade[][EXAM], int num) {
    for (int i = 0; i < SIZE; i++) {
        studentGrade[i][3] = (studentGrade[i][1] + studentGrade[i][2]) / 2;
    }
}

void sort(int studentGrade[][EXAM], int num) {
    char temp[20];
    for (int pass = 1; pass < SIZE; ++pass) {
        for (int i = 0; i < SIZE - 1; ++i) {
            if (studentGrade[i][3] > studentGrade[i + 1][3]) {
                swap(&studentGrade[i][0], &studentGrade[i + 1][0]);
                // swap(name[i], name[i + 1]);
                //copy1(temp, name[i]);
                //copy1(name[i], name[i + 1]);
                //copy1(name[i + 1], temp);

            }
        }
    }
}
//}
void printArr(int studentGrade[][EXAM], int num) {

    puts("\n排序後成績：\n");
    printf("學號   姓名      國文   數學    平均 名次\n");
    for (int i = 0; i < SIZE; ++i)
        printf("%4d %8s %6d %6d %6d %4d\n", studentGrade[i][0], "Noname", studentGrade[i][1], studentGrade[i][2], studentGrade[i][3], i + 1);
    puts("\n");
    puts("");
    printf("最大平均： %d\n", studentGrade[SIZE - 1][3]);
    printf("最小平均： %d\n", studentGrade[0][3]);
}

void swap(int* element1Ptr, int* element2Ptr) {
    int* temp;

    temp = element1Ptr;
    element1Ptr = element2Ptr;
    element2Ptr = temp;

}
