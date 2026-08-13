// 1. 구조체 기초
#include <stdio.h>
#include <string.h>

// 구조체 정의
struct Score
{
    double kor;
    double eng;
    double mat;
};

struct Student
{
    int number;
    char name[10];
    struct Score score;
};

void printStudent(struct Student s);

int main(int argc, char* argv[])
{
    struct Student s1; // 구조체 변수
    struct Student s2 = {2, "뽀로로", 100, 94.1, 64.3};

    s1.number = 1;
    strcpy(s1.name, "크롱");
    s1.score.kor = 90.5;
    s1.score.eng = 80.0;
    s1.score.mat = 70.0;

    printStudent(s1);
    printStudent(s2);

    //구조체 변수의 대입 연산
    struct Student s3;
    s3 = s1;

    s3.number = 3;
    strcpy(s3.name, "루피");

    printStudent(s1);
    printStudent(s3);

    return 0;
}

/// <summary>학생 정보 출력</summary>
/// <param name="s">학생 구조체</param>
void printStudent(struct Student s)
{
    printf("[%d] %s: kor:%.1f, eng:%.1f, mat:%.1f\n", s.number, s.name, s.score.kor, s.score.eng, s.score.mat);
}
