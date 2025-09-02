#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void huan(int* arr1, int* arr2)
{
	int i;
	for (i = 0; i < 4; i++)
	{
		int a = NULL;
		a = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = a;
	}
}

int main()
{
	int i = 0;
	int arr1[4] = { 1,2,3,4 };
	int arr2[4] = { 5,6,7,8 };
	huan(arr1, arr2);
	for (i = 0; i < 4; i++)
	{
		printf("%d ", arr1[i]);
	}
	printf("\n");
	for (i = 0; i < 4; i++)
	{
		printf("%d ", arr2[i]);
	}
	return 0;
}