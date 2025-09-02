#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int dx(void)
{
	int a = 1;
	return *(char*)&a;
}

int main()
{
	int a = dx();
	if (a == 1)
	{
		printf("Ð¡¶Ë");
	}
	else
	{
		printf("´ó¶Ë");
	}
	return 0;
}