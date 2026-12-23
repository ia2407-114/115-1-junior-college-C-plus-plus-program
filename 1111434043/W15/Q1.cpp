//題目2 .參考上面這個程式碼，請建立一個結構陣列stu[5]，
// 包含1個id(整數)，2個math與english(浮點數)，1個avg(雙倍精準數)，1個name(字串變數)，
// 分別存放5個學生的學號、數學、英文、平均成績，以及姓名字串。
// 主程式先印出原始的資料，
// 建立一個"指標陣列" f[3]，其指標分別指向 sort( a[ ][ ], num)、avg(a[ ][ ], num )與 printArr(a[ ][ ], num) 函數，
// 分別進行排序、計算平均成績、印出陣列內容，
// 最後，印出美觀大方的報表。
#define SIZE 5
#include<stdio.h>
struct STU
{
	int id;
	float math, eng;
	double avg;
	char name[50];
};
void sort(struct STU[], int);
void avg(struct STU[], int);
void printArr(struct STU[], int);
void swap(struct STU*, struct STU*);
int main() {
	struct STU stu[SIZE] = {
	{ 1, 88.0, 95.0, 0.0, "蘑菇"   },
	{ 2, 76.0, 82.0, 0.0, "砂糖"   },
	{ 3, 94.0, 91.0, 0.0, "糯米"   },
	{ 4, 65.0, 70.0, 0.0, "波波"   },
	{ 5, 85.0, 88.0, 0.0, "下雨啦" }
	 };
    void (*f[3])(struct STU[], int) = { avg, sort,printArr };
    printf("排序前:\n");
    for (int ch = 0;ch < 3;ch = ch + 2) {
        (*f[ch])(stu, SIZE);
    }
    
    printf("排序後:\n");
    for (int i = 0;i < 3;i++) {
        (*f[i])(stu, SIZE);
    }
}
void sort(struct STU a1[SIZE], int num) {
    for (int pass = 0; pass < SIZE; ++pass) {
        for (int i = 0; i < SIZE - 1 - pass; ++i) {
            if (a1[i].avg > a1[i + 1].avg) {
                swap(&a1[i], &a1[i + 1]);
            }
        }
    }
}
void printArr(struct STU a1[SIZE], int num) {
    printf("學號\t數學\t英文\t平均\t姓名\n");
    for (int i = 0; i < num; i++) {
        printf("%d\t%.0lf\t%.0lf\t%.1lf\t%s\n", a1[i].id, a1[i].math, a1[i].eng, a1[i].avg, a1[i].name);
    }
}

void avg(struct STU a1[SIZE], int num) {
    for (int i = 0; i < num; i++)
        a1[i].avg = (a1[i].math + a1[i].eng) / 2;
}

void swap(struct STU* s1, struct STU* s2) {
    struct STU tmp;
    tmp = *s1;
    *s1 = *s2;
    *s2 = tmp;
}