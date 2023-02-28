#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void lunzhuan(int* name, int h, int e)
{
	for (; h < e; h++ ,e--)
	{
		int tmp = name[h];
		name[h] = name[e];
		name[e] = tmp;
	}
	
}

int main()
{
	int i = 0;
	int k = 0;      //轮转个数
	int n = 0;      //数组元素个数
	int arr[] = { 1,2,3,4,5,6,7,8,9 };
	n = sizeof(arr)/4;
	scanf("%d", &k);
	k = k % n;      //轮转数大于数组元素个数时
	lunzhuan(arr, 0, n-k-1);
	lunzhuan(arr, n-k, n-1); 
	lunzhuan(arr, 0, n-1);
	for (i = 0; i < n; i++)
	{
		printf("%d", arr[i]);
	}
	return 0;
}

//时间O(n)
//空间O(1)