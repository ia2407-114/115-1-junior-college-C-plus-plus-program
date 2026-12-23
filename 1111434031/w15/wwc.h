#pragma once
#include <stdio.h>
#define StudentCount 5
#define SubjectCount 2

#define SubjectTitleStr 英文\t數學


typedef struct 
{
    int Id;
    const char* Name;
    double Score[SubjectCount];
    double Avg;

}Student;

typedef struct 
{
    void (*fp) (int* argv[]);
    Student stuData[];
    char* fxNameStr;
    //参数说明，','分割
    char* fxArgStr;
    int fxArgc;
}UFx;

void UFx_Avg(int* argv[])
{
    
}

void UFx_Sort(int* argv[])
{
    
}

void UFx_Print(int* argv[])
{
    
}
void Avg(Student students[]) {
    for (unsigned int i = 0; i < StudentCount; i++)
    {
        double sum = 0;
        for (unsigned int j = 0; j < SubjectCount; j++) {
            sum += students[i].Score[j];
        }
        students[i].Avg = sum / SubjectCount;
    }
}
int needSwap(Student a, Student b, int sortBy, int flag) {
    int cmp = 0;

    switch (sortBy) {
    case 1:
        if (a.Id > b.Id) cmp = 1;
        else if (a.Id < b.Id) cmp = -1;
        break;
    case 2:
        if (a.Avg > b.Avg) cmp = 1;
        else if (a.Avg < b.Avg) cmp = -1;
        break;
    default:
        return 0;
    }

    if (cmp == 0) {
        return 0;
    }
    // 升序且前一个元素大于后一个元素交换
    // 降序且前一个元素小于后一个元素交换
    return flag ? (cmp > 0) : (cmp < 0);
}
void Swap(Student *s1,Student *s2) {
    Student tmp = *s1;
    *s1 = *s2;
    *s2 = tmp;
}

void Sort(Student students[],int sortBy,int flag) {
    int isSorted = 0;
    while (!isSorted)
    {
        isSorted = 1;
        for (unsigned int i = 1; i < StudentCount; i++)
        {
            if (needSwap(students[i-1],students[i],sortBy,flag))
            {
                Swap(&students[i],&students[i-1]);
                isSorted = 0;
            }
        }
    }
}




void Print(Student students[]) {
    printf("座號\t姓名\t英文\t數學\t平均\n");
    for (unsigned int i = 0; i < StudentCount; i++)
    {
        Student item = students[i];
        printf("%d\t", item.Id);
        printf("%s\t", item.Name);
        for (int j = 0; j < SubjectCount; j++)
        {
            printf("%.2lf\t", item.Score[j]);
        }
        printf("%.2lf\t", item.Avg);
        puts("");
    }
}

void QMain() {
    Student stus[StudentCount] = {
        {0,"奶龍",10,20},
        {1,"人神",19,90},
        {2,"菲比",50,76},
        {3,"諾諾",34,21},
        {4,"奶蛋",90,37},
    };
    UFx uFxs[] = {
        {.stuData = stus,.fxNameStr = "排序",.fxArgStr="排序依据(左到右0~n),降序0升序1",.fxArgc = 2,.fp = UFx_Sort},
        {.stuData = stus,.fxNameStr = "打印",.fxArgc = 0,.fp = UFx_Print},
    };
    Avg(stus);
    Print(stus);
    Sort(stus,2,1);
    Print(stus);
    
}

int main()
{
    QMain();
    return 0;
}
