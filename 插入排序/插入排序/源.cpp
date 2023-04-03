#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


void InsertShor(int* a, int n)       //n为a数组元素个数
{
	int tmp = 0;                     //记录要插入数
	int end = 0;                     //记录与插入数对比的数的下标
	int i = 0;
	for (i = 0; i < n; i ++ )        
	{
		tmp = a[i];                  //记录每一个插入的数
		for (end = i-1; end >= -1; end--)         
		{
			if (a[end] > tmp)        //插入数对比它之前的每一个数
			{
				a[end + 1] = a[end]; 
			}
			else
			{
				break;
			}
		}
		a[end + 1] = tmp;
	}
}


int main()
{
	int i = 0;
	int a[] = { 5,7,1,6,9,2,4,3,8,0 };
	InsertShor(a, sizeof(a) / sizeof(int));
	for (i = 0; i < sizeof(a) / sizeof(int); i++)
	{
		printf("%d", a[i]);
	}
	return 0;
}