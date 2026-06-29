#include <stdio.h>

int main()
{
	int a;
	scanf("%d", a);

	int arr[a][a];

	int sum = 0;
	for (int i = 0; i < a; i++)
	{
		if (i % 2 == 0) // 짝수 줄
		{
			sum += a;
			for (int j = 0; j < a; j++) arr[i][j] = sum - j;
		}
		else
		{
			for (int j = 0; j < a; j++) arr[i][j] = sum + j;
			sum += a;
		}
	}

	for (int i = 0; i < a; i++)
	{
		for (int j = 0; j < a; j++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
}
