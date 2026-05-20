// 1. 조건문 - if문
#include <stdio.h>

int main(int argc, char* argv[])
{
    int num = 3;
    if (num > 1 && num < 5)
    {
        printf("실행됨\n");
    }

    if (num % 2 == 0)
    {
        printf("짝수\n");
    }
    else
    {
        printf("홀수\n");
    }

    int a = 10;
    int b = 20;
    //a>b:a, a<b:b, a==b : 같은 값

    if (a > b) printf("%d\n", a);
    else if (a < b) printf("%d\n", b);
    else printf("같은 값\n");
    //90점 이상 'A' 80점 이상 'B' 70점 이상 'C' 60점 이상 'D' 그 외 'F'
    int score = 90;
    char grade;

    if (90 <= score && score <= 100) grade = 'A';
    else if (score >= 80) grade = 'B';
    else if (score >= 70) grade = 'C';
    else if (score >= 60) grade = 'D';
    else grade = 'F';

    printf("%d점 %c등급\n", score, grade);

    return 0;
}
