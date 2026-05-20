// 3.함수 - 재귀함수

#include <stdio.h>

int factorial(int n);
int fibonacci(int n);
int fibonacci2(int n);
int GCD(int a, int b);
int GCD2(int a, int b);

int main(int argc, char* argv[])
{
    int n = 5;

    // 팩토리얼
    printf("%d\n", factorial(n));

    // 피보나치
    printf("%d\n", fibonacci(n));
    printf("%d\n", fibonacci2(n));

    // 최대공약수
    int a = 10;
    int b = 20;

    printf("%d\n", GCD(a, b));
    printf("%d\n", GCD2(a, b));

    return 0;
}

// 팩토리얼
int factorial(int n)
{
    if (n == 1) return 1;

    return n * factorial(n - 1);
}

// 피보나치 - 재귀함수
int fibonacci(int n)
{
    if (n <= 1) return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// 피보나치 - 반복문
int fibonacci2(int n)
{
    if (n <= 1) return n;

    int prev = 0, curr = 1, next;

    for (int i = 2; i <= n; i++)
    {
        next = prev + curr;
        prev = curr;
        curr = next;
    }

    return curr;
}

// 최대공약수
int GCD(int a, int b)
{
    if (b == 0) return a;
    return GCD(b, a % b);
}

int GCD2(int a, int b)
{
    while (b != 0)
    {
        int tmp = b;
        b = a % b;
        a = tmp;
    }
    return a;
}
