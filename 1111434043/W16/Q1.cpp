/*
嗚嗚嗚嗚嗚嗚我要加分( ˶･̆⤙･̆˶ )
題目1. 
請建立一個結構陣列stu[5]，包含1個id(整數)，2個math與english(浮點數)，1個avg(雙倍精準數)，1個name(字串變數)，
分別存放5個學生的學號、數學、英文、平均成績，以及姓名字串。
主程式負責印出原始的資料的輸入，輸入完成後，
將結構stu[5]的內容印出美觀大方的報表。
*/
#define SIZE 5
#define len 50
#include<stdio.h>
struct STU
{
	int id;
	float math, eng;
	double avg;
	char name[len];
};
void swap(struct STU* p1, struct STU* p2);
void printArr(struct STU st[SIZE]);
void sort(struct STU data[SIZE]);
int main() {
    struct STU st[SIZE];
    for (int i = 0;i < SIZE;i++) {
        printf("輸入第%d位學生的學號、數學、英文，以及姓名字串\n",i+1);
        scanf_s("%d",&st[i].id);
        scanf_s("%f", &st[i].math );
        scanf_s("%f", &st[i].eng);
        //成績的平均直接給電腦算就好，也可以直接給任意值(但要把下行的註解拿掉)，電腦會自己計算
        //scanf_s("%lf", &st[i].avg);
        st[i].avg = (st[i].math + st[i].eng) / 2;
        scanf_s("%s", st[i].name, len);//加後面的純數字是為了讓電腦界定字串範圍，我是用巨集(len)寫的，也可以用純數字如50直接輸入
    }
    printf("排序前:\n");
    printArr(st);
    sort(st);
    printf("排序後:\n");
    printArr(st);
}

void swap(struct STU* p1, struct STU* p2) {
    struct STU hold = *p1;
    *p1 = *p2;
    *p2 = hold;
}
void printArr(struct STU st[SIZE]) {
    for (int i = 0;i < SIZE;i++) {
        printf("\n學號:%d\t\t", st[i].id);
        printf("數學:%.0f\t\t", st[i].math);//如果輸入的值有小數點可以把%.0f的.0拿掉
        printf("英文:%.0f\t\t", st[i].eng);
        printf("平均成績:%.2lf\t\t", st[i].avg);
        printf("姓名:%s\n", st[i].name);
    }
}
void sort(struct STU data[SIZE]) {
    for (int pass = 1;pass < SIZE;pass++) {
        for (int k = 0;k < SIZE - pass ;k++) {
            if (data[k].avg > data[k+1].avg) {
                swap(&data[k], &data[k + 1]);
            }
        }
    }
}
