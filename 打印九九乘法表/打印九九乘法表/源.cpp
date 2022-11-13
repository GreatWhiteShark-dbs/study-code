#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void mt(int n)
{
	int mun = 0;
	int i = 0;
	int I = 0;
	for (i = 1; i <= n; i++)
	{
		for (I = 1; I <= i; I++)
		{
			mun = i * I;
				printf("%dx%d=%d  ", i, I, mun);
		}
		printf("\n\n");
	}
}

int main()
{
	int n;
	scanf("%d", &n);
	mt(n);
	return 0;
}