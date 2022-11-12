#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int my_strlen(char* arr)
{
	int a = 0;
		for (; *arr != '\0'; arr++)
		{
			a++;
	     }
	return a;
}

int main()
{
	int a = 0;
	char arr[] = "abcdefg";
	a = my_strlen(arr);
	printf("%d", a);
	return 0;
}