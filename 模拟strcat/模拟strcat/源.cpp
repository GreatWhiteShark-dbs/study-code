#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

char* my_strcat(char* arr1, char* arr2)
{
	int i = 0;
	int j = 0;
	char* arr3 = arr1;
	for (i = 0; *(arr1 + i) != '\0'; i++)
	{
	}
	for (j=0; *(arr2 + j) != '\0'; j++, i++)
	{
		*(arr1 + i) = *(arr2 + j);
	}
	*(arr1 + i) = *(arr2 + j);
	return arr3;
}

int main()
{
	char arr1[20] = "abcd";
	char arr2[] = "efg";
	my_strcat(arr1, arr2);
	printf("%s", arr1);
	return 0;
}