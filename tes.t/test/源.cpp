#include <stdio.h>
#include <stdlib.h>


void SerllShor(int* nums, int numsSize)
{
	int i;
	int tmp;
	int j;
	int gap;
	int k;
	for (gap = numsSize; gap > 0; gap /= 2)
	{
		for (k = 0; k < gap; k++)
		{
			for (i = k; i < numsSize; i += gap)
			{
				tmp = nums[i];
				for (j = i - gap; j >= 0; j -= gap)
				{
					if (tmp < nums[j])
					{
						nums[j + gap] = nums[j];
					}
					else
					{
						break;
					}
				}
				nums[j + gap] = tmp;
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