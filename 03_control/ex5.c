// 5.반복문 - for문

#include <stdio.h>

int main(int argc, char* argv[])
{
    //구구단 출력

    printf(
        "---1단----    ---2단----    ---3단----    ---4단----    ---5단----    ---6단----    ---7단----    ---8단----    ---9단----    \n");

    for (int i = 1; i <= 9; i++)
    {
        for (int j = 1; j <= 9; j++)
        {
            //if (j % 2 != 1) continue;
            printf("%d * %d = %02d    ", j, i, j * i);
        }
        printf("\n");
    }

    // 각 자리수의 합
    int n = 12345;
    //scanf("%d", &n);

    int sum = 0;
    for (; n > 0; n /= 10)
    {
        sum += n % 10;
    }

    printf("%d\n", sum);

    // 별 찍기 - 삼각형
    n = 5;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    printf("\n");

    // 별 찍기 - 역삼각형
    for (int i = 0; i <= n; i++)
    {
        for (int j = n; j > i; j--)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별 찍기 - 대칭 삼각형
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            printf(" ");
        }
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별 찍기 - 트리
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            printf(" ");
        }
        for (int j = 0; j < 2 * i + 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
