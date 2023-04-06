#include <stdio.h>
#include <stdlib.h>


void SerllShor(int* a, int n)       //n为a数组元素个数
{
	int gap = n / 2;
	int tmp = 0;                     //记录要插入数
	int end = 0;                     //记录与插入数对比的数的下标
	int i = 0;
	int j = 0;
	for (; gap > 0; gap /= 2)
	{
		for (j = 0; j < gap; j++)
		{
			for (i = j; i < n; i += gap)
			{
				tmp = a[i];                  //记录每一个插入的数
				for (end = i - gap; end >= 0; end -= gap)
				{
					if (a[end] > tmp)        //插入数对比它之前的每一个数
					{
						a[end + gap] = a[end];
					}
					else
					{
						break;
					}
				}
				a[end + gap] = tmp;
			}
		}

	}
}
	


int main()
{
	int i = 0;
	int a[] = { 5,7,1,6,9,2,4,3,8,0 };
	SerllShor(a, sizeof(a) / sizeof(int));
	for (i = 0; i < sizeof(a) / sizeof(int); i++)
	{
		printf("%d", a[i]);
	}
	return 0;
}