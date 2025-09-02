#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void paixu(int* arr)
{
	int num = 0;
	int i = 0;
	if (*arr != '\0')
	{
		if (*arr % 2 == 1)
		{
			paixu(arr + 1);
		}
		else
		{
			for (i = 1; *(arr + i) != '\0'; i++)
			{
				if (*(arr + i) % 2 == 1)
				{
					num = *arr;
					*arr = *(arr + i);
					*(arr + i) = num;
					break;
				}
			}
			paixu(arr + 1);
		}
	}
}

int main()

{
	int i = 0;
	int arr[10] = { 8,5,4,7,9,6,2,1,3,15 };
	/*for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}*/
	paixu(arr);
	for (i = 0; i < 10; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}