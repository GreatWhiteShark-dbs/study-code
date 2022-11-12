#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int fib(int n)
{
	if (n <= 2)
		return 1;
	else
		return fib(n - 1) + fib(n - 2); 
}

int main()
{
	int ret = 0;
	int n = 0;
	scanf("%d", &n);
	ret = fib(n);
	printf("%d", ret);
	return 0;
}