#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int dg(int i)
{
	if (i >= 9)
	{
		if ((i % 10) == 9)
			return 1 + dg(i / 10);
		else
			return 0 + dg(i / 10);
	}
	return 0;
}

int jiu(int n)
{
	int i=0;
	int mun = 0;
	for (i = 0; i <= n; i++)
	{
		mun=mun+dg(i);
	}
	return mun;
}

int main()
{
	int n;
	int a;
	scanf("%d", &n);
	a = jiu(n);
	printf("%d",a);
	return 0;
}