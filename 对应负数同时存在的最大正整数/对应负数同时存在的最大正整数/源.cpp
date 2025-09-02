#include <stdio.h>
#include <stdlib.h>
#include<math.h>


int findMaxK(int* nums, int numsSize)
{
    int gap;
    int end;
    int tmp;
    int i;
    int j;
    for (gap = numsSize / 2; gap > 0; gap = gap / 2)
    {
        for (i = 0; i < gap; i++)
        {
            for (end = i; end < numsSize; end += gap)
            {
                tmp = nums[end];
                for (j = end - gap; j >= 0; j -= gap)
                {
                    if (nums[j] > tmp)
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
    for (i = 0, j = numsSize - 1; i < j;)
    {
        if (nums[i] >= 0 || nums[j] <= 0)
        {
            return -1;
        }
        if (fabs(nums[i]) == fabs(nums[j]))
        {
            return fabs(nums[i]);
        }
        if (fabs(nums[i]) > fabs(nums[j]))
        {
            i++;
        }
        if (fabs(nums[i]) < fabs(nums[j]))
        {
            j--;
        }
    }
    return -1;
}


int main()
{
	int a[] = { 1,2,3,4,5,6,7,8,9,7,8,6,4,5,3,2,1,2 };
    printf("%d", findMaxK(a, sizeof(a) / sizeof(int)));
	return 0;
}