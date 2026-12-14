//題目1: 建立一個5x4的2維陣列，分別存放5個學生的學號、數學、英文、平均成績，
// 主程式負責印出原始的資料ok，建立 / 呼叫一個sort_array()副程式，
// 傳遞三個參數，分別為: 字串陣列、成績陣列與一個旗標(0:由大到小，1: 由小到大)到sort_array()中，
// 再寫一個資料互換副程式swap()，
// 使用傳位址呼叫(call by reference)的方式，將兩筆學生的(陣列)資料開始位址傳入到swap() 中進行交換。
// 最後，根據旗標排序後印出美觀大方的報表。(名子也要印出來)

#include<stdio.h>
#define TALL 5
#define FAT 4   //給成績第二維用
#define NAME_LEN 20 //給名子第二維用
void sort_array(char [][NAME_LEN], double [TALL][FAT], int);//字串陣列、成績陣列與一個旗標(0:由大到小，1: 由小到大)
void swap(char*, double[], char*, double[]);//交換用
void copy_char(char* ,const char* );//換名子(char)那些文字資料型態資料用的
void copy_num(double* n1, double* n2);//換數字(int、double)那些數字資料型態用的
int main() {
	const char* name[TALL] = {"蘑菇", "砂糖", "糯米", "波波", "下雨啦"};
    char name_copy[TALL][NAME_LEN];
	double score[TALL][FAT]={ 
        {43, 100, 100, 0},
        {42, 76, 82, 0},
        {41, 94, 91, 0},
        {31, 65, 70, 0},
        {19, 85, 88, 0}
    };
    for (int i = 0;i < TALL;i++) {
        score[i][3] = (score[i][1] + score[i][2]) / 2;
    }
    printf("原始的資料:\n名子\t學號\t數學\t英文\t平均成績\n");
    for (int i = 0;i < TALL;i++) {
        printf("%s\t%.0f\t%.0f\t%.0f\t%.1f\n",name[i], score[i][0], score[i][1], score[i][2], score[i][3]);
    }
    int flag = 0;
    printf("輸入旗標(0:由大到小，1: 由小到大)");
    scanf_s("%d", &flag);
    for (int i = 0;i < TALL;i++) {
        copy_char(name_copy[i], name[i]);
    }
    sort_array(name_copy, score, flag);
    printf("\n排序後結果:\n名子\t學號\t數學\t英文\t平均成績\n");
    for (int i = 0;i <TALL;i++) {
        printf("%s\t%.0f\t%.0f\t%.0f\t%.1f\n", name_copy[i], score[i][0], score[i][1], score[i][2], score[i][3]);
    }
}
void sort_array(char name[TALL][NAME_LEN], double score[TALL][FAT], int flag) {
    if (flag == 0) {//大到小
        for (int i = 0;i < TALL;i++) {
            for (int j = 0;j < TALL - i - 1;j++) {
                if (score[j][3] < score[j + 1][3]) {
                    swap(name[j], score[j], name[j + 1], score[j + 1]);
                }
            }
        }
    }
    else if (flag == 1) {//小到大
        for (int i = 0;i < TALL;i++) {
            for (int j = 0;j < TALL - i - 1;j++) {
                if (score[j][3] > score[j + 1][3]) {
                    swap(name[j], score[j], name[j + 1], score[j + 1]);
                }
            }
        }
    }
}
void swap(char*name1,double score1[FAT], char* name2, double score2[FAT]) {
    char tmp[NAME_LEN];
    copy_char(tmp, name2);
    copy_char(name2, name1);
    copy_char(name1, tmp);

        for (int n = 0;n < FAT;n++) {
            copy_num(&score1[n], &score2[n]);
        }
    
}
void copy_char(char*s1,const char *s2) {
    for (;(*s1 = *s2) != '\0';s1++, s2++) {

    }
}
void copy_num(double* n1, double* n2) {
    double tmp = 0;
    tmp = *n1;
    *n1 = *n2;
    *n2 = tmp;
}