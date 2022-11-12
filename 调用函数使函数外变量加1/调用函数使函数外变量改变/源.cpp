#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void change(int* x, int* y)
{
	*x = 20;
	*y = 30;
}

int main()
{
	int a;
	int b;
	scanf("%d%d", &a, &b);
	change(&a, &b);
	printf("%d,%d", a, b);
	return 0;
}
