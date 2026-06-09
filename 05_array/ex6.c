// 6. 2차원 문자열 배열
#include <stdio.h>
#include <string.h>

void print_sort(int num[], int size);
void print_sort2(char arr[][20], int size);

void bubble_sort(int num[], int size);
void bubble_sort2(char arr[][20], int size);

int main(int argc, char* argv[])
{
    char fruits[3][7] = {"apple", "banana", "kiwi"};

    for (int i = 0; i < 3; i++)
    {
        puts(fruits[i]);
    }

    // 오늘의 급식 메뉴 (밥, 국, 반찬, 디저트)
    char menu[4][100];

    printf("< 오늘 메뉴 입력 >\n");
    for (int i = 0; i < 4; i++)
    {
        //fgets(menu[i], 100,stdin);
        menu[i][strcspn(menu[i], "\n")] = '\0';
    }

    for (int i = 0; i < 4; i++)
    {
        puts(menu[i]);
    }

    // 일주일 급식 메뉴
    char menu2[5][4][100];

    // 버블 정렬
    int num2[5] = {5, 4, 2, 3, 1};

    bubble_sort(num2, 5);
    print_sort(num2, 5);

    // 문자열 버블 정렬
    char name[4][20] = {"홍길동", "홍길서", "홍길남", "홍길북"};

    bubble_sort2(name, 4);
    print_sort2(name, 4);

    return 0;
}

void print_sort(int num[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", num[i]);
    }
    printf("\n");
}

void print_sort2(char arr[][20], int size)
{
    for (int i = 0; i < size; i++)
    {
        puts(arr[i]);
    }
}

void bubble_sort2(char arr[][20], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (strcmp(arr[j], arr[j + 1]) < 0)
            {
                char temp[100];
                strcpy(temp, arr[j]);
                strcpy(arr[j], arr[j + 1]);
                strcpy(arr[j + 1], temp);
            }
            printf("===%d회전===", i + 1);
            print_sort2(arr, size);
        }
    }
}

void bubble_sort(int num[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (num[j] > num[j + 1])
            {
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
            printf("===%d회전===", i + 1);
            print_sort(num, n);
        }
    }
}
