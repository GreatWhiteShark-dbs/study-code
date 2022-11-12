#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int my_strlen(char* arr)
{
	if(*arr!='\0')
	return  1 + my_strlen(arr+1);
}

int main()
{
	char arr[] = "abcdef";
	int a = my_strlen(arr);
		printf("%d",a);
	return 0;
}