#pragma once
#include <stdio.h>
#define StudentCount 5
#define SubjectCount 2
#define argBuffer 5

#define SubjectTitleStr "英文\t數學"



#include "structs.h"
#include "baseFx.h"
#include "UFxs.h"
void MainUserLoop(Student studata[], UFx fxs[], int fxc) {

    while (1) {
        printf("今天想要來點?\n");
        for (int i = 0; i < fxc; i++)
        {
            printf("%d.%s\n", i, fxs[i].fxNameStr);
        }
        int ri = 0;
        scanf_s("%d", &ri);
        FxCall(studata, fxs[ri]);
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
        {.stuData = stus,.fxNameStr = "排序",.fxArgStr = "排序依据(-1:id -2平均 0~n各科),降序0升序1",.fxArgc = 2,.fp = UFx_Sort},
        {.stuData = stus,.fxNameStr = "打印",.fxArgc = 0,.fp = UFx_Print},
        {.stuData = stus,.fxNameStr = "輸入",.fxArgc = 0,.fp = UFx_AddStudent},
    };

    Print(stus);
    MainUserLoop(stus,uFxs,3);

}

int main()
{
    QMain();
    return 0;
}