#include <stdio.h>
#define SIZE 10

void sort(int a[], int size, int flag);

int main()
{
    int a[SIZE] = { 2, 6, 4, 8, 10, 12, 89, 68, 45, 37 };

   
    puts("原10筆資料");

    for (int i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }

    puts("\n");

    sort(a, SIZE, 1); //由小到大

    sort(a, SIZE, 0); //由大到小

    return 0;
}


void sort(int a[], int size, int flag)
{
    int hold;

 
    for (int pass = 1; pass < size; pass++) {
        for (int i = 0; i < size - pass; i++) {

            
            if ((flag == 1 && a[i] > a[i + 1]) ||
                (flag == 0 && a[i] < a[i + 1])) {

                hold = a[i];
                a[i] = a[i + 1];
                a[i + 1] = hold;
            }
        }
    }

    if (flag == 1) {
        puts(" 由小到大:");
    }
    else {
        puts(" 由大到小:");
    }

    for (int i = 0; i < size; i++) {
        printf("%4d", a[i]);
    }

    puts("\n");
}



