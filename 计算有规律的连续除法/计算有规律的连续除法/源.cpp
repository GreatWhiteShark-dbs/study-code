
//º∆À„1/1-1/2+1/3-1/4+1/5-1/6+1/7....1/100

#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

double chu(int n)
{
	int i = 0;
	double mun = 0;
	double h = 1;
	for (i = 1; i <= n; i++)
	{
		h = 1.0 / i;
		if ((i % 2) == 1)
		{
			mun = mun + h;
		}
		else
		{
			mun = mun - h;
		}
	}
	return mun;
}




int main()
{
	printf("%lf", chu(100));
	return 0;
}