// 2. 조건문 - switch~case
#include <stdio.h>

int main(int argc, char* argv[])
{
    int score = 100;
    char grade;
    switch (score / 10)
    {
    case 10:
    case 9:
        grade = 'A';
        break;
    case 8:
        grade = 'B';
        break;
    case 7:
        grade = 'C';
        break;
    case 6:
        grade = 'D';
        break;
    default:
        grade = 'F';
    }

    printf("%d점 %c등급", score, grade);

    // 사칙연산
    char op;
    int op1, op2, result;

    printf("연산식 입력 (2+3) =>");
    scanf("%d %c %d", &op1, &op, &op2);

    switch (op)
    {
    case '+':
        result = op1 + op2;
        break;
    case '-':
        result = op1 - op2;
        break;
    case '/':
        result = op1 / op2;
        break;
    case '*':
        result = op1 * op2;
        break;
    case '%':
        result = op1 % op2;
        break;
    default:
        printf("형식을 지켜 입력해 주세요. ex) 2+3");
        return 0;
    }

    printf("%d %c %d = %d", op1, op, op2, result);

    //메뉴 선택
    int menu;
    printf("1. 라면\n");
    printf("2. 햄버거\n");
    printf("3. 두쫀쿠\n");
    scanf("%d", &menu);

    switch (menu)
    {
    case 1:
        printf("라면을 선택하셨습니다.");
        break;
    case 2:
        printf("햄버거를 선택하셨습니다.");
        break;
    case 3:
        printf("두쫀쿠를 선택하셨습니다.");
        break;
    default:
        printf("존재하지 않는 메뉴 번호 입니다.");
    }

    return 0;
}
