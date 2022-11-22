#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int dg(int a)
{
	if (a > 9)
	{
		return (a % 10) + dg(a / 10);
   }
	else
	{
		return a;
	}
}

int main()
{
	int num;
	int a = 0;
	scanf("%d", &a);
	num=dg(a);
	printf("%d", num);
	return 0;
}