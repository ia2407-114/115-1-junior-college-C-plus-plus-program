//題目2 .參考上面這個程式碼，請建立一個結構陣列stu[5]，包含1個id(整數)，2個math與english(浮點數)，1個avg(雙倍精準數)，1個name(字串變數)，
// 分別存放5個學生的學號、數學、英文、平均成績，以及姓名字串。
// 主程式先印出原始的資料，建立一個"指標陣列" f[3]，其指標分別指向 sort( a[ ][ ], num)、avg(a[ ][ ], num )與 printArr(a[ ][ ], num) 函數，
// 分別進行排序、計算平均成績、印出陣列內容，
// 最後，印出美觀大方的報表。

#include<stdio.h>
#define SIZE 5
#define EXAM 4
void sort(int studentGrade[][EXAM], int num);
void avg(int studentGrade[][EXAM], int num);
void printArr(int studentGrade[][EXAM], int num);
struct 
{
    int id;
    float math;
    float english;
    double  avg;
    char* name;
} STU[5];


int main() {
    void* f[3] = { sort ,avg,printArr };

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
void avg(int studentGrade[][EXAM], int num) {
    for (int i = 0; i < SIZE; i++) {
        studentGrade[i][3] = (studentGrade[i][1] + studentGrade[i][2]) / 2;
    }
}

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