// 1. 함수 - 기본

#include <ctype.h>
#include <stdio.h>
#include "myheader.h"

int main(int argc, char* argv[])
{
    // 사칙 연산 함수 작성
    printf("%d\n", add(5, 2));
    printf("%d\n", sub(5, 2));
    printf("%d\n", mul(5, 2));
    printf("%.1f\n", div(5, 2));

    // 입력 문자 -> 알파벳인지, 숫자인지 판별
    // is_alpha(char c) : 1:0
    // is_num(char c) : 1:0
    char c;
    scanf("%c", &c);

    if (is_alpha(c)) printf("알파벳\n");
    else if (is_num(c)) printf("숫자\n");
    else printf("기타 문자");

    if (isalpha(c)) printf("알파벳\n");
    else if (isdigit(c)) printf("숫자\n");
    else printf("기타 문자");

    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

double div(int a, int b)
{
    return (double)a / b;
}


int is_alpha(char c)
{
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

int is_num(char c)
{
    return (c >= '0' && c <= '9');
}
