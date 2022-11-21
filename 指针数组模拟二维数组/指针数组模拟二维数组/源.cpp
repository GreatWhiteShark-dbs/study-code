#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
	int a[] = { 1,2,3 };
	int b[] = { 2,3,4 };
	int c[] = { 3,4,5 };
	int* arr[] = { a,b,c };
	int i = 0;
	int j = 0;
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			printf(" %d ", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}