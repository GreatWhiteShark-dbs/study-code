#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int tem(int i)
{
	int a = 1;
	while (i / 10)
	{
		a++;
		i = i / 10;
	}
	return a;
}
int main()
{
	int i;
	for (i = 0; i <= 100000; i++)
	{
		int sum = 0;
		int n = tem(i);
		int temp = i;
		if (i != 0)
		{
			while (temp)
			{
				sum += pow((temp % 10), n);
				temp = temp / 10;
			}
		}
		else
		{
			sum = 1;
		}

		if (sum == i)
		{
			printf("%d\n", i);
		}
	}
}