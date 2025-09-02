#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int jiec(int n)
{
	if (n == 1)
		return 1;
	else
	    return n * jiec(n - 1);
}

int main()
{
	int n;
	scanf("%d", &n);
	printf("%d",jiec(n));
	return 0;
}