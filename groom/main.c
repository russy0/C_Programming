#include <stdio.h>
#include <string.h>

int main(int argc, char* argv[])
{
    int a;

    scanf("%d", &a);

    char arr[a][100];
    for (int i = 0; i < a; i++)
    {
        scanf("%s", arr[i]);
    }

    for (int i = 0; i < a - 1; i++)
    {
        for (int j = 0; j < a - i - 1; j++)
        {
            if (strcmp(arr[j], arr[j + 1]) < 0)
            {
                char temp[100];
                strcpy(temp, arr[j]);
                strcpy(arr[j], arr[j + 1]);
                strcpy(arr[j + 1], temp);
            }
        }
    }

    for (int i = 0; i < a; i++)
    {
        printf("%s\n", arr[i]);
    }
}
