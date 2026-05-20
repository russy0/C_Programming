//4. 연산자(비트,삼항)

#include <stdio.h>

int main(int argc, char* argv[])
{
    //비트 논리 연산자
    int a = 8; // 0000 1000
    int b = 10; // 0000 1100

    printf("%d\n", a & b); // 0000 1000 (8)
    printf("%d\n", a | b); // 0000 1010 (10)
    printf("%d\n", a ^ b); // 0000 0010 (2)
    printf("%d\n", ~a); // 1..1 1111 0111 (-9)

    // & : 특정 비트 확인
    printf("%d\n", a & 1);

    printf("%s\n", a % 2 == 0 ? "짝수" : "홀수");
    printf("%s\n", a & 1 ? "홀수" : "짝수");

    // | : 특정 비트 켜기
    a |= 1; // 1000 | 0001 = 1001
    printf("%d\n", a);

    // SWAP 처리
    a = 2;
    b = 3;

    // 1) temp 변수 이용
    int temp;

    temp = a;
    a = b;
    b = temp;
    printf("%d %d\n", a, b);

    // 2) xor 이용
    a ^= b; // 0011 ^ 0010 = 0001 = a
    b ^= a; // 0010 ^ 0001 = 0011 = b
    a ^= b; // 0001 ^ 0011 = 0010 = a
    printf("%d %d\n", a, b);

    // 3) 덧셈, 뺄셈 이용
    a = a + b;
    b = a - b;
    a = a - b;
    printf("%d %d\n", a, b);

    //비트 이동 연산자
    a = -10;
    a = a << 1;
    printf("%d\n", a);

    a = a >> 1;
    printf("%d\n", a);

    char i = 65; // 0100 0001

    printf("%d\n", i << 1); // 0..0 1000 0010 (130)

    char c = i << 1;

    printf("%d\n", c); // -126

    //삼항연산자
    // 90점 이상이면 A를 80점 이상이면 B 70>=C 60>=D 60<F
    int score = 85;
    printf("%d점 %c등급\n", score,
           score >= 90 ? 'A' : score >= 80 ? 'B' : score >= 70 ? 'C' : score >= 60 ? 'D' : 'F');

    return 0;
}
