// 3. 반복문 - while문

#include <stdbool.h>
#include <stdio.h>

int main(int argc, char* argv[])
{
    int n = 10;

    printf("숫자 입력 =>");
    //scanf("%d", &n);

    int i = 0;
    int tot = 0;
    while (i < n)
    {
        tot += ++i;
    }

    printf("%d\n", tot);

    // abcDE1234 : 소문자 3개, 대문자 2개, 숫자 4개

    int up = 0, low = 0, num = 0;
    while (true)
    {
        char c = '\n';
        //scanf("%c", &c);
        if (c == '\n') break;


        if (c >= 'a' && c <= 'z') low++;
        else if (c >= 'A' && c <= 'Z') up++;
        else if (c >= '0' && c <= '9') num++;
        printf("%c", c);
    }

    printf(" : 소문자 %d개, 대문자 %d개, 숫자 %d개\n", low, up, num);

    //메뉴 선택
    int Cc = 0, Cp = 0, Ct = 0;
    while (true)
    {
        int menu;

        printf("1. 치킨\n");
        printf("2. 피자\n");
        printf("3. 떡볶이\n");
        printf("9. 종료\n");

        printf("메뉴 입력 => ");
        scanf("%d", &menu);

        bool flag = false;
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
            flag = true;
            break;
        default:
            printf("존재하지 않는 메뉴입니다.\n");
        }

        if (flag) break;
    }

    printf("치킨 %d개, 피자 %d개, 떡볶이 %d개 주문 완료", Cc, Cp, Ct);

    return 0;
}
