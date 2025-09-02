#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>



int main()
{
	int i = 0;
	for (i = 0; i <= 100; i++)
	{
		if ((i % 3) == 0 && i !=0)
			printf("%d,", i);
	}
	return 0;
}