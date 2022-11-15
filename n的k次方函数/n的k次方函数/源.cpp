#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int i = 1;

int cloth(int n,int k)
{
	if (i == k)
	{
		return n;
	}
	else
	{
		i++;
		return n * cloth(n , k);
	}
}

int main()
{
	int n = 0;
	int k = 0;
	int a = 0;
	scanf("%d%d",&n , &k);
	a =  cloth(n, k);
	printf("%d",a);
	return 0;
}