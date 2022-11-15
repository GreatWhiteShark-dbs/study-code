#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void su(int n)
{
	int a = 0;
	int j = 0;
	for (j = 2; j < n; j++)
	{
		if (n % j == 0)
		{
			a = 1;
			printf("他不是素数");
			break;
		}
	}
	if (a == 0)
	{
		printf("他是素数");
	}
}

int main()
{
	int n;
	scanf("%d", &n);
	su(n);
	return 0;
}