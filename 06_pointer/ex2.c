// 2. 배열과 포인터
#include <stdio.h>

void printArr(int* arr, int size);
void printArr2(int (*arr)[3], int rows);

int main(int argc, char* argv[])
{
    int a[3] = {1, 2, 3};

    printf("%p, %p, %p\n", a, a + 1, a + 2);
    printf("%p, %p, %p\n", &a[0], &a[1], &a[2]);

    // 간접 참조 연산자
    printf("%d, %d, %d\n", *a, *(a + 1), *(a + 2));
    printf("%d, %d, %d\n", a[0], a[1], a[2]);

    // a[1] = *(a+1) = *(1+a) = 1[a]
    printf("%d, %d, %d\n", 0[a], 1[a], 2[a]);

    // 포인터 변수
    int* p = a;

    printf("%d, %d, %d\n", p[0], p[1], p[2]);

    p++;

    printf("%d, %d\n", a[-1], p[-1]);

    printArr(a, 3);

    int b[2][3] = {1, 2, 3, 4, 5, 6};

    printArr2(b, 2);

    return 0;
}

void printArr(int* arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d\n", arr[i]);
    }
}

void printArr2(int (*arr)[3], int rows)
{
    int cols = sizeof(*arr) / sizeof(int);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}


