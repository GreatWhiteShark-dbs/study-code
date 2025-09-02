#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int a = 1;
int b = 1;
int c = 0;

int fib(int n)
{
	if (n <= 2)
	{
		return 1;
	}
	else
	{
		return fib(n - 1) + fib(n - 2);
	}
}

int main()
{

	int n = 0;
	scanf("%d", &n);
	printf("%d", fib(n));
	return 0;
}