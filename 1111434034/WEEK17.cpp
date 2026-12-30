#include<stdio.h>
#define SIZE 5
#define EXAM 4
struct stu {
    char name[20];
    int id;
    float math, eng;
    double avg;
};

void sort(struct stu[], int num);
void printArr(struct stu[], int num);
void avg(struct stu[], int num);
void swap(struct stu*, struct stu*);
void copy1(char* s1, const char* s2);  //字串拷貝 

int main()
{
    int choice,i;
    //const char* stu_name[SIZE] = { "Danny","Mary","Jimmy","Peter","Sue" };
    //char stu1_name[10][20];
    FILE* stuPtr;
    struct stu myStu[5], empty_stu = { "",0,0.0,0.0,0.0 };
    stuPtr = fopen("student.dat", "wb");
    if (stuPtr == NULL)
    {
        printf("FILE NO FOUND");
    }
    else
    {
        for (i = 0; i < 100; i++)
        {
            fwrite(&empty_stu, sizeof(struct stu), 1, stuPtr);
        }

        }
    fclose(stuPtr);
    void (*f[3])(struct stu[], int) = { sort , avg, printArr };
    for (int i = 0; i < SIZE; i++) {
        printf("\n請輸入學生姓名:");
        scanf_s("%s", myStu[i].name, (unsigned)sizeof(myStu[i].name));
       
        printf("\n請輸入學生的學號:");
        scanf_s("%d", &myStu[i].id);
        empty_stu.id = myStu[i].id;
        printf("\n請輸入學生的數學與英文成績:");
        scanf_s("%f %f", &myStu[i].math, &myStu[i].eng);
        empty_stu.math = myStu[i].math;
        empty_stu.eng = myStu[i].eng;
        myStu[i].avg = (myStu[i].math + myStu[i].eng) / 2;
        empty_stu.avg = myStu[i].avg;
    }

    printf("%s", "Enter a number between 0 and 2, 3 to end: ");

    //int studentGrade[SIZE][EXAM] = { {1,74,55,0},{2,56,88,0}, {3,84,11,0}, {4,88,52,0}, {5,100,100,0} };
    scanf_s("%u", &choice);
    while (choice >= 0 && choice < 3) {
        (*f[choice])(myStu, SIZE);
        printf("%s", "Enter a number between 0 and 2, 3 to end: ");
        scanf_s("%u", &choice);
    }


    printArr(myStu, SIZE);
    avg(myStu, SIZE);
    sort(myStu, SIZE);
    printArr(myStu, SIZE);

}

void copy1(char* s1, const char* s2)
{
    for (; ((*s1 = *s2) != '\0'); ++s1, ++s2);
}

void avg(struct stu mystu[], int num) {
    for (int i = 0; i < SIZE; i++) {
        mystu[i].avg = (mystu[i].math + mystu[i].eng) / 2;
    }
}

void sort(struct stu mystu[], int num) {
    char temp[20];
    for (int pass = 1; pass < SIZE; ++pass) {
        for (int i = 0; i < SIZE - 1; ++i) {
            if (mystu[i].avg > mystu[i + 1].avg) {
                swap(&mystu[i], &mystu[i + 1]);
            }
        }
    }
}
//}
void printArr(struct stu mystu[], int num) {

    puts("\n排序後成績：\n");
    printf("學號   姓名      國文   數學    平均 名次\n");
    for (int i = 0; i < SIZE; ++i)
        printf("%4d %8s %6f %6f %6lf %4d\n", mystu[i].id, mystu[i].name, mystu[i].math, mystu[i].eng, mystu[i].avg, i + 1);
    puts("\n");
    puts("");
    printf("最大平均： %lf\n", mystu[SIZE - 1].avg);
    printf("最小平均： %lf\n", mystu[0].avg);
}

void swap(struct stu* element1Ptr, struct stu* element2Ptr) {
    struct stu* temp;

    temp = element1Ptr;
    element1Ptr = element2Ptr;
    element2Ptr = temp;

}