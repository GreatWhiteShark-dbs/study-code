#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void huan(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

int main()
{
	int a = 3;
	int b = 5;
	printf("a=%d,b=%d\n", a, b);
	huan(&a, &b);
	printf("a=%d,b=%d", a, b);
	return 0;
}