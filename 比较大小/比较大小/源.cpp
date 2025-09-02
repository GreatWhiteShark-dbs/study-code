#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void cp(int n)
{
	int arr[10] = { 0 };
	int i = 0;
	int j = 0;
	int max = 0;
	printf("\n请输入需要比较的数：\n");
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr[i]);
	}
	max = arr[0];
	for (i = 0; i < n; i++)
	{
		if (arr[i] > max)
			max = arr[i];
	}
	printf("\n最大的是%d", max);
}

int main()
{
		cp(10);
		return 0;
}