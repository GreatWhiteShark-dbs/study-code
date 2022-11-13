#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int binary_search(int arr[], int k, int sz)
{   
	int left=0, right=sz-1;
	
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (k == arr[mid])
			return mid;
		else if (k > arr[mid])
			left = mid - 1;
		else
			right = mid + 1;
	}
	return -1;
}

int main()
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10,11 };
	int sz = sizeof(arr) / sizeof(arr[0]);//sz:数组个数
	int k;                                //k:查找的数
	int a;                                //a:储存下标
	scanf("%d", &k);
	a = binary_search(arr, k, sz);
	if (a==-1)
		printf("找不到");
	else
		 printf("下标是%d",a);
	return 0;
}