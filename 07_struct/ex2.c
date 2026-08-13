// 2. 구조체 응용
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//typedef int INT;

typedef struct Student
{
    int number;
    char name[10];
    double score;
} Student;

// 연결 리스트
typedef struct Node
{
    int data;
    struct Node* p;
} Node;

void printStudent(Student* p, int size);

int main(int argc, char* argv[])
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = 10;
    newNode->p = NULL;

    Student s = {1, "홍길동", 45.2};
    Student* p = &s;

    // 간접 멤버 참조 연산자: ->
    printf("[%d] %s: %.1f\n", p->number, p->name, p->score);
    printf("[%d] %s: %.1f\n", (*p).number, (*p).name, (*p).score);

    // 구조체 배열
    Student students[4] = {
        {1, "홍길동", 100},
        {2, "홍길서", 90},
        {3, "홍길남", 80},
        {4, "홍길북", 70}
    };

    printStudent(students, 4);

    return 0;
}

/// <summary>학생 출력 함수</summary>
/// <param name="p">학생 배열 주소</param>
/// <param name="size">학생 배열 크기</param>
void printStudent(Student* p, int size)
{
    for (int i = 0; i < size; i++)
    {
        //printf("[%d] %s: %.1f\n", p[i].number, p[i].name, p[i].score);
        //printf("[%d] %s: %.1f\n", (p + i)->number, (p + i)->name, (p + i)->score);
        //printf("[%d] %s: %.1f\n", (*(p + i)).number, (*(p + i)).name, (*(p + i)).score);
        printf("[%d] %s: %.1f\n", p->number, p->name, p->score);
        p++;
    }
}
