#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

double cloth(int n, int k)
{
	if (k == 1)
	{
		return n;
	}
	else if (k < 0)
	{
		return 1.0 / cloth(n, -k);
	}
	else
	{
		return n * cloth(n, k - 1);
	}
}

int main()
{
	int n = 0;
	int k = 0;
	double a = 0;
	scanf("%d%d", &n, &k);
	a = cloth(n, k);
	printf("%lf", a);
	return 0;
}