#pragma once
#include <stdio.h>
#include "structs.h"
#include "baseFx.h"

void PrtFxArgDesStr(const char* ArgStr, int argc, int* refArg) {
    int i = 0, pi = 0;
    if (argc == 0)
    {
        return;
    }
    while (ArgStr[i] != '\0') {

        if (ArgStr[i] == ',' || ArgStr[i] == '\0')
        {
            printf("\n->");
            scanf_s("%d", (refArg + pi));
            pi++;
        }
        else {
            putchar(ArgStr[i]);

        }
        i++;

    }
    printf("\n->");
    scanf_s("%d", (refArg + pi));
}
void FxCall(Student studata[], UFx fx) {
    printf("調用 %s\n", fx.fxNameStr);
    int args[argBuffer] = { 0 };
    PrtFxArgDesStr(fx.fxArgStr, fx.fxArgc, args);
    fx.fp(studata, args);
}

void UFx_AddStudent(Student studata[],int argv[]) {
    printf("加到第幾項");
    int ii = 0;
    scanf_s("%d", &ii);
    printf("輸入姓名");
    scanf_s("%s", &studata[ii].Name,(unsigned int)sizeof(studata[ii].Name));
    printf("輸入成績\n");
    for (int i = 0; i < SubjectCount; i++)
    {
        printf("\n->");
        scanf_s("%lf", &studata[ii].Score[i]);
    }
    Avg(studata);
}
void UFx_Avg(Student studata[], int argv[])
{
    Avg(studata);
}

void UFx_Sort(Student studata[], int argv[])
{
    Sort(studata, argv[0], argv[1]);
}

void UFx_Print(Student studata[], int argv[])
{
    Print(studata);
}