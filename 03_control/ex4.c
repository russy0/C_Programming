// 4. 반복문 - do~while문

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char* argv[])
{
    int Cc = 0, Cp = 0, Ct = 0;
    int menu = 9;
    do
    {
        printf("1. 치킨\n");
        printf("2. 피자\n");
        printf("3. 떡볶이\n");
        printf("9. 종료\n");

        printf("메뉴 입력 => ");
        //scanf("%d", &menu);

        switch (menu)
        {
        case 1:
            Cc++;
            printf("치킨 선택\n");
            break;
        case 2:
            Cp++;
            printf("피자 선택\n");
            break;
        case 3:
            Ct++;
            printf("떡볶이 선택\n");
            break;
        case 9:
            printf("\n");
            break;
        default:
            printf("존재하지 않는 메뉴입니다.\n");
        }
    }
    while (menu != 9);

    printf("치킨 %d개, 피자 %d개, 떡볶이 %d개 주문 완료\n", Cc, Cp, Ct);

    // up down 게임
    srand(time(NULL)); // seed 설정

    /*
    for (int i = 0; i < 5; i++)
    {
        answer = rand() % 10 + 1;
        printf("%d\n", answer);
    }*/

    int answer = rand() % 100 + 1;
    int guess = -1;
    int count = 0;

    do
    {
        printf("숫자 입력=>");
        scanf("%d", &guess);

        if (guess > answer) printf("down\n");
        else if (guess < answer) printf("up\n");

        count++;
    }
    while (guess != answer && count != 5);

    if (guess == answer) printf("정답입니다\n");
    else printf("다음 기회에");


    return 0;
}
