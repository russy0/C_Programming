// 4. 1차원 배열 - 응용
#include <stdio.h>

int mem[1001]; // 메모이제이션

int fibo(int n);
int fibo2(int n);

int main(int argc, char* argv[])
{
    int a;
    scanf("%d", &a);

    printf("%d\n", f(a));

    return 0;
}

int fibo(int n)
{
    if (n <= 1) return 1;

    return fibo(n - 1) + fibo(n - 2);
}

int fibo2(int n)
{
    if (n <= 1) return 1;

    if (mem[n] != 0) return mem[n];
    return mem[n] = fibo2(n - 1) + fibo2(n - 2);
}
