#pragma once
typedef struct
{
    int Id;
    char Name[20];
    double Score[SubjectCount];
    double Avg;

}Student;

typedef struct
{
    void (*fp) (Student studata[], int argv[]);
    Student* stuData;
    const char* fxNameStr;
    //参数说明，','分割
    const char* fxArgStr;
    int fxArgc;
}UFx;