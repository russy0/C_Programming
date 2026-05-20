// 2. 함수 - 소수 판별

#include <stdio.h>
#include <math.h>
#include <time.h>

int is_prime1(int n);
int is_prime2(int n);
int is_prime3(int n);

int main(int argc, char* argv[])
{
    int n = 2147483647; // 메르센 소수 (2^n-1)

    clock_t start, end;

    double result1, result2, result3;

    start = clock();
    printf("%d\n", is_prime1(n));
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", is_prime2(n));
    end = clock();
    result2 = (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    printf("%d\n", is_prime3(n));
    end = clock();
    result3 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("%.3f %.3f %.3f", result1, result2, result3);

    return 0;
}

int is_prime1(int n) // O(n)
{
    if (n < 2) return 0;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0) return 0;
    }

    return 1;
}

int is_prime2(int n) // O(n/2)
{
    if (n < 2) return 0;
    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0) return 0;
    }

    return 1;
}


int is_prime3(int n) //O(root n)
{
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++)
    {
        if (n % i == 0) return 0;
    }

    return 1;
}
