#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void print(int n)
{
	if (n > 9)
		print(n / 10);
	printf("%d ", n % 10);
}

int main()
{
	int mun = 0;
	scanf("%d", &mun);
	print(mun);
	return 0;
}