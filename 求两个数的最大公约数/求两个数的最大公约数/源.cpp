#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


int main()
{
	int a=0;
	int b=0;
	int i=0;
	int I = 0;
	scanf("%d%d", &a, &b);
	for (i = 1; i <= a && i <= b; i++)
	{
		if (a % i == 0 && b % i == 0)
		{
			I = i;
		}
	}
	printf("%d", I);
	return 0;
}