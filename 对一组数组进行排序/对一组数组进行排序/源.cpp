#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void huan(int* arr)
{
	for (; *(arr + 1) != '\0'; arr++)
	{
		int i = 0;
		for(i = 1; *(arr+i) != '\0'; i++)
		{
			if (*arr < *(arr + i))
			{
				int mun = 0;
				mun = *arr;
				*arr = *(arr + i);
				*(arr + i) = mun;
			}
		}
	}
}

int main()
{
	int i = 0;
	int arr[] = { 5,9,7,2,8,1,4,6,3,'\0'};
	huan(arr);
	for (i = 0; i < 9; i++)
	{
		printf("%d", arr[i]);
	}
	return 0;
}