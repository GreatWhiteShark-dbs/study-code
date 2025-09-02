#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include<cstdio>

void paixu(int* arr,int n)
{
	int i = 0;
	int j = 0;
	int num = 0;
	for (i = 0; i < n; i++)
	{
		for (j = i; j < n; j++)
		{
			if (*(arr + i) > *(arr + j))
			{
				num = *(arr + i);
				*(arr + i) = *(arr + j);
				*(arr + j) = num;
			}
		}
	}
}

int main()
{
	int i = 0;
	int n = 0;
	scanf("%d", &n);
	int arr[n];
	for (i = 0; i < n; i++)
	{
		scanf("%d", arr[i]);
	}
	paixu(arr,n);
	for (i = 0; i < n; i++)
	{
		printf("%d", arr[i]);
	}
	return 0;
}