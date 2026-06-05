// 5. 2차원 배열
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char* argv[])
{
    int arr[2][3];

    // 배열 사이즈
    printf("%d\n", sizeof(arr)); // 24
    printf("%d\n", sizeof(arr[0])); // 12
    printf("%d\n", sizeof(arr[0][0])); // 4

    // 배열 초기화
    int num[2][3] = {{1, 2}, {4}};

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ", num[i][j]);
        }
        printf("\n");
    }

    // 주소값
    printf("%p\n", num);
    printf("%p\n", num[0]);
    printf("%p\n", &num[0][0]);

    printf("\n");

    printf("%p\n", num[1]);
    printf("%p\n", num[0] + 3);
    printf("%p\n", &num[1][0]);
    printf("%p\n", &num[0][3]);

    // 점수 평균
    int score[2][4] = {0,};

    for (int i = 0; i < 2; i++)
    {
        printf("%d번 점수 입력=>", i + 1);
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &score[i][j]);
            score[i][3] += score[i][j];
        }
        printf("%d번 평균 : %d\n", i + 1, score[i][3] / 3);
    }

    return 0;
}
