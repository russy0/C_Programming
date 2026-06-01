// 4. 1차원 배열 - 응용
#include <stdio.h>
#include <string.h>
#include <time.h>
#include <math.h>

int mem[101]; // 메모이제이션

int fibonacci(int n);
int fibonacci2(int n);

int main(int argc, char* argv[])
{
    int a = 10;

    clock_t start, end;
    double result1, result2;

    start = clock();
    printf("%d\n", fibonacci(a));
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", fibonacci2(a));
    end = clock();
    result2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("%f %f\n", result1, result2);

    // 에라토스테네스의 체 : 2~100 사이의 모든 소수 찾기
    int prime[101];
    memset(prime, 1, sizeof(prime));
    int m = 100;

    prime[0] = prime[1] = 0;

    for (int i = 2; i <= sqrt(m); i++)
    {
        if (prime[i])
        {
            for (int j = i * i; j <= m; j += i)
            {
                prime[j] = 0;
            }
        }
    }

    for (int i = 2; i <= m; i++)
    {
        if (prime[i]) printf("%d ", i);
    }


    return 0;
}

int fibonacci(int n)
{
    if (n <= 1) return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int fibonacci2(int n)
{
    if (n <= 1) return 1;

    if (mem[n] != 0) return mem[n];
    return mem[n] = fibonacci2(n - 1) + fibonacci2(n - 2);
}
