// 1. 1차원 배열
#include <stdio.h>

#define SIZE 5

int main(int argc, char* argv[])
{
    // 배열 선언
    char arr[SIZE];
    int arr2[SIZE];
    double arr3[SIZE];

    printf("%llu\n", sizeof(arr));
    printf("%llu\n", sizeof(arr2));
    printf("%llu\n", sizeof(arr3));

    int num[5] = {1, 2, 3, 4, 5};
    int len = sizeof(num) / sizeof(int);

    // 순행
    for (int i = 0; i < len; i++)
    {
        printf("%d ", num[i]);
    }
    printf("\n");

    // 역순
    for (int i = len - 1; i >= 0; i--)
    {
        printf("%d ", num[i]);
    }
    printf("\n");

    // 배열명은 첫번째 배열 요소의 시작 주소값
    printf("%p %p\n", num, &num[0]);
    // num = 10;

    // 배열명에 +,- 연산을 하면 자료형의 크기만큼 연산이 일어남
    printf("%p %p\n", num + 1, &num[1]);
    printf("%p", num - 1);

    num[1] = 10;
    //num[-1] = 10;

    // 5명의 플밍 점수 평균
    int score[5];
    int sum = 0;

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &score[i]);
        sum += score[i];
    }
    printf("평균: %.2f\n", (double)sum / 5);


    return 0;
}
