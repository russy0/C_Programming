// 1. 포인터 기초

#include <stdio.h>

void swap(int* pa, int* pb);
int* func();

int main(int argc, char* argv[])
{
    char c = 'A';
    int i = 10;
    double d = 3.14;

    printf("%p, %lld\n", &c, sizeof(&c));
    printf("%p, %lld\n", &i, sizeof(&i));
    printf("%p, %lld\n", &d, sizeof(&d));

    // 포인터 변수
    char* pc = &c;
    int* pi = &i;
    double* pd = &d;

    // 간접 참조 연산자 (*)
    printf("%c, %c\n", c, *pc);
    printf("%d, %d\n", i, *pi);
    printf("%lf, %lf\n", d, *pd);

    // 연산
    *pi = 20;
    printf("%d, %d\n", *pi, i);

    (*pi)++;
    printf("%d, %d\n", *pi, i);

    //swap
    int a = 2, b = 3;

    swap(&a, &b);

    printf("%d, %d\n", a, b);

    // 포인터 연산
    printf("%p\n", &i);
    printf("%p\n", &i + 1);
    printf("%p\n", &i + 2);
    // ++&i;

    printf("%p\n", pi);
    printf("%p\n", pi + 1);
    printf("%p\n", pi + 2);
    pi++;

    // 포인터를 리턴하는 함수
    int* p = func();
    printf("%d\n", *p);

    // int * -> char *

    int num = 10;
    int* iptr = &num;

    char* cptr = (char*)iptr;

    printf("%p, %p\n", cptr, cptr + 1);
    printf("%d, %d, %d, %d\n", *cptr, *(cptr + 1), *(cptr + 2), *(cptr + 3));

    return 0;
}

int* func()
{
    static int a = 10;
    return &a;
}

void swap(int* pa, int* pb)
{
    int tmp = *pa;
    *pa = *pb;
    *pb = tmp;
}
