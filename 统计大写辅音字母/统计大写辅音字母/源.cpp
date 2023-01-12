#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


int main()
{
	int n = 0;
	int i = 0;
	char arr[80];
	gets(arr);
	for (i = 0; arr[i] != '/0'; i++)
	{
		if (arr[i] != 'A' && arr[i] != 'E' && arr[i] != 'I' && arr[i] != 'O' && arr[i] != 'U')
		{
			n++
		}
	}
	printf("%d", n);
	return 0;
}