// 문자열
#include <stdio.h>

int main(int argc, char* argv[])
{
    char str[10] = "apple";

    str[0] = 'A';
    printf("%s\n", str);

    printf("%p, %p, %p", "apple", "apple", "apple");

    char* sp = "apple";
    printf("%s\n", sp);
    printf("%c\n", sp[2]);

    sp++;
    printf("%s\n", sp);

    sp = "dimigo";

    for (int i = 0; i < 6; i++, sp++) printf("%s\n", sp);

    return 0;
}
