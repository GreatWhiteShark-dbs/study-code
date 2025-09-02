#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void dy(int* arr)
{
	int i = 0;
	for (i = 0; i < 9; i++)
	{
		printf("%d", *(arr + i));
	}
}

int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9 };
	dy(arr);
	return 0;
}