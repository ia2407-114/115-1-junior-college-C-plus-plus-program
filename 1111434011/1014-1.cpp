#include <stdio.h>

int main()
{
    int a = 0, b = 0, c = 0, d = 0, e = 0, f = 0;
    int score;

    printf("請先連續輸入等第，按 Enter,在新的一行按一次 Ctrl + z, 接著按 Enter。：\n");

    while ((score = getchar()) != EOF)
    {
        switch (score)
        {
        case 'a':
        case 'A':
            a++;
            break;

        case 'b':
        case 'B':
            b++;
            break;

        case 'c':
        case 'C':
            c++;
            break;

        case 'd':
        case 'D':
            d++;
            break;

        case 'e':
        case 'E':
            e++;
            break;

        case 'f':
        case 'F':
            f++;
            break;

        case '\n':
            break;

        default://其他情況
            printf("輸入錯誤！\n");
            break;
        }
    }

    printf("\n統計結果：\n");
    printf("a 共有 %d 個\n", a);
    printf("b 共有 %d 個\n", b);
    printf("c 共有 %d 個\n", c);
    printf("d 共有 %d 個\n", d);
    printf("e 共有 %d 個\n", e);
    printf("f 共有 %d 個\n", f);

    return 0;
}
