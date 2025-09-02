#include <stdio.h>
#include <stdlib.h>



int PartSort3(int* a, int left, int right)
{
	// 三数取中
	int midi = GetMidNumi(a, left, right);
	if (midi != left)
		Swap(&a[midi], &a[left]);

	int prev = left;
	int cur = left + 1;
	while (cur <= right)
	{
		if(a[cur])
	}
}


int main()
{
	int a[] = { 5,6,7,2,9,3,8,4,0,1 };
	PartSort3(a, 0, sizeof(a) / sizeof(int) - 1);
	return 0;
}