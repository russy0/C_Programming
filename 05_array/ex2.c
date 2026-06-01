// 2. 문자 배열
#include <stdio.h>
#include <string.h>

int main()
{
    //문자 배열 선언
    char name[6] = {'a', 'p', 'p', 'l', 'e', '\0'};
    printf("%s\n", name);

    char name2[6] = "banana";
    printf("%s\n", name2);

    printf("%p, %p\n", name, name2);

    //문자열 입출력 함수
    char str[20];
    scanf("%19s", str); // 공백문자 전까지 읽음, 널문자 붙임, 버퍼 오버플로우 가능
    printf("%s\n", str);

    while (getchar() != '\n');

    fgets(str, sizeof(str),stdin);
    //str[strlen(str)-1]='\0'; // '\n' -> '\0'
    str[strcspn(str, "\n")] = '\0';

    printf("[%s]\n", str);

    puts(str);
    printf("------------\n");

    return 0;
}

