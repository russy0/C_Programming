// 3. 문자열 함수
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[] = "apple banana";
    char str2[10] = {0};

    //문자열 길이
    printf("%d\n", strlen(str1));
    printf("%d\n", sizeof(str1));

    //문자열 복사
    strncpy(str2, str1, sizeof(str2) - 1); // 버퍼 오버플로우 가능
    puts(str2);

    //문자열 비교
    char str3[10] = "apple";
    char str4[10] = "apple2";
    printf("%d\n", strcmp(str3, str4));

    //문자열 연결
    strncat(str3, str4, sizeof(str3) - strlen(str3) - 1);
    puts(str3);

    //문자열 교환
    // int a = 10, b = 20;
    // int temp;
    // temp = a;
    // a = b;
    // b = temp;

    char a[10] = "apple";
    char b[10] = "banana";

    char tmp[10];

    strcpy(tmp, a);
    strcpy(a, b);
    strcpy(b, tmp);

    puts(a);
    puts(b);

    return 0;
}
