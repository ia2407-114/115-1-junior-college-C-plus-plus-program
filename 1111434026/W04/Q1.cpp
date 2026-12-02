#include<stdio.h>

int main()
{

    //1
    int n;
    printf("請輸入一個正整數 n: ");
    scanf_s("%d", &n);

    
    int n_fact = 1;
    int i = 1;
    while (i <= n) {
        n_fact = n_fact * i;
        i++;
    }
    printf("%d! 的結果為: %d\n", n, n_fact);


    //2
    int m;
    printf("請輸入一個正整數上限 m: ");
    scanf_s("%d", &m);

    int max_k = 0;
    int current_fact = 1;

    for (int k = 1; (current_fact * k < m); k++) {
        // 檢查下一次相乘是否超過 m
        //if (current_fact * k > m) {
      //      break;
        //}
        current_fact = current_fact * k;
        max_k = k;
    }

    printf("不大於上限 %d 的最大階乘數 k 為: %d (其階乘 %d! = %d)\n", m, max_k, max_k, current_fact);

    return 0;
}
