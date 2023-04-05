#include <stdio.h>
#include <stdlib.h> 


int removeDuplicates(int* nums, int numsSize)
{
    int i = 0;
    int j = 0;
    int k = 0;
    for (i = 0; i < numsSize; i++)
    {
        for (j = i + 1; j < numsSize; j++)
        {
            if (nums[i] == nums[j])
            {
                for (k = j; k < numsSize; k++)
                {
                    nums[k] = nums[k + 1];
                }
                numsSize--;
                j--;
            }
        }
    }
    return numsSize;
}


int main()
{
    int n = 0;
    int a[10] = { 0,0,1,1,2,2,3,3,4,4 };
    n=removeDuplicates(a, 10);
    for (int i = 0; i < n; i++)
    {
        printf("%d", a[i]);
    }
    return 0;
}