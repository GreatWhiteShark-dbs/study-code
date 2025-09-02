#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void HeapSort(int* a, int n)
{
	int i = 0;  
	int num = 0;  //交换
	int x = 0;    //记录i，便于插入堆
	for ( i = 0; i < n; i++)
	{
		x = i;
		for (;x-1>=0 && a[x] > a[(x - 1) / 2];x=(x-1)/2)
		{
			num = a[x];
			a[x] = a[(x - 1) / 2];
			a[(x - 1) / 2] = num;
		}
	}
}

int main()
{
	int arr[10] = { 8,5,9,7,21,8,15,18,9,13 };
	HeapSort(arr, 10);
	for(int i=0;i<10;i++)
	{
		printf("%d  ", arr[i]);
	}
	return 0;
}