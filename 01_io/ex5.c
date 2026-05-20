//5. 변수
#include <stdio.h>

int globalVar; //전역변수

void myFunc(); //함수 프로토타입 선언

int main(int argc, char *argv[])
{
    //변수 선언 : 자료형 변수명
    int num = 10;

    int n1,n2 = 10;

    n1 = n2 = 20;

    printf("%d %d\n",n1, n2);

    //지역변수
    int x = 10;
    {
        int y=20;
        printf("%d %d\n",x,y);
    }

    //printf("%d %d\n",x,y)

    // 전역변수
    printf("%d\n",globalVar);

    myFunc();

    printf("%d\n",globalVar);

    //변수의 범위 (scope)
    int i=3;
    {
        int i=5;
        printf("%d\n",i);
    }

    int score, score2, _score;
    //int 2score;
    int $score;

    //int int;
    int Int;

    int max_len = 0;
    const int MAX_LEN = 0;

    max_len = 10;
    //MAX_LEN = 10;

    return 0;
}

void myFunc()
{
    printf("%d\n",globalVar);

    globalVar = 10;
}