#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void InsertSort(int* a, int n);



int main()
{
	int N;
	int a[] = {1,5,9,7,3,6,8,4,7,3,6,9,7,5,1};
	N = sizeof(a) / sizeof(int);
	InsertSort(a, N-1);
	for (int i = 0; i < N; i++)
	{
		printf("%d  ", a[i]);
	}
	return 0;
}


void InsertSort(int* a, int n)
{
	int i = 0;
	int j = 0;
	int min = 0;
	int tmp = 0;
	for (i = 0; i <= n; i++)
	{
		min = i;
		for (j = i; j <= n; j++)
		{
			if (a[min] > a[j])
			{
				min = j;
			}
		}
		tmp = a[min];
		a[min] = a[i];
		a[i] = tmp;
	}
}
