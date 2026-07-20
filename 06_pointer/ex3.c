// 문자열
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swap(char** pa, char** pb);
void printArr(char** arr, int size);

int main(int argc, char* argv[])
{
    printf("%d\n", argc);

    for (int i = 0; i < argc; i++)
    {
        printf("[%d] %s\n", i, argv[i]);
    }
}


int main2(int argc, char* argv[])
{
    char str[10] = "apple";

    str[0] = 'A';
    printf("%s\n", str);

    printf("%p, %p, %p", "apple", "apple", "apple");

    char* sp = "apple";
    printf("%s\n", sp);
    printf("%c\n", sp[2]);

    sp++;
    printf("%s\n", sp);

    sp = "dimigo";

    for (int i = 0; i < 6; i++, sp++) printf("%s\n", sp);

    // 이중 포인터
    int a = 10;
    int* p = &a;
    int** pp = &p;

    printf("%d, %d, %d\n", *p, **pp, *(*pp));

    **pp = 20;

    // 문자열 교환하기
    char* str1 = "Hello";
    char* str2 = "World";

    swap(&str1, &str2);

    printf("%s, %s\n", str1, str2);

    // 포인터 배열
    char* ptr_arr[3] = {"apple", "banana", "kiwi"};
    printArr(ptr_arr, 3);

    // void형 포인터
    void* pv = NULL;
    int i = 10;

    pv = &i;
    int* pi = (int*)pv;

    printf("%d\n", *pi);

    // 메모리 동적 할당 (malloc)
    // 정적 할당: 컴파일 시점에 메모리의 크기가 정해짐
    // 동적 할당: 런타임 시점에 메모리의 크기가 정해짐
    int n = 5;

    int* arr = (int*)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("메모리 할당 실패");
        return 1;
    }

    memset(arr, 0, n * sizeof(int));
    printf("%d, %d\n", arr[0], arr[4]);

    free(arr);
    arr = NULL;

    return 0;
}

void swap(char** pa, char** pb)
{
    char* temp;
    temp = *pa;
    *pa = *pb;
    *pb = temp;
}

void printArr(char** arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%s\n", arr[i]);
    }
}
