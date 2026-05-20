//3. 연산자 (비교, 논리)

#include <stdio.h>

int main(int argc, char* argv[])
{
    //비교 연산자
    int a = 1, b = 2;

    printf("%d\n", a < b); // 1
    printf("%d\n", a > b); // 0
    printf("%d\n", a <= b); // 1
    printf("%d\n", a >= b); // 0
    printf("%d\n", a == b); // 0
    printf("%d\n", a != b); // 1

    int score = 100;
    printf("%s\n", (score >= 60) ? "Pass" : "Fail");

    //논리 연산자
    a = 0;
    b = 1;

    printf("%d\n", !a); //1
    printf("%d\n", a && b); //0
    printf("%d\n", a || b); //1

    // 윤년 계산
    int year = 2100;
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) printf("%d년은 윤년입니다.\n", year);
    else printf("%d년은 평년입니다.\n", year);

    if (year % 4 != 0 || (year % 100 == 0 && year % 400 != 0)) printf("%d년은 평년입니다.\n", year);
    else printf("%d년은 윤년입니다.\n", year);

    //short-circuit
    a = 0;

    if (a != 0 && 10 / a > 1) printf("실행됨\n");

    a = 1, b = 2;
    if (a || b++ > 5) printf("실행됨\n");

    printf("%d\n", b);

    return 0;
}
