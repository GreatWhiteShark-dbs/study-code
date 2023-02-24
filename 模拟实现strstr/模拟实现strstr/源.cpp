#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

char* my_strstr(char* str1, char* str2)
{
	if (*str2 == '\0')
	{
		return str1;
	}
	char* s1 = str1;
	char* s2 = str2;
	char* cp = str1;
	for (;*cp;)
	{
		s1 = cp;
		s2 = str2;
		for (;*s1 != '\0' && *s2 !='\0' && s1 == s2; s1++, s2++)
		{
			;
		}
		if (*s2 == '\0')
		{
			return cp;
		}
		cp++;
	}
	return NULL;
}

int main()
{
	char arr1[] = "aabbcceeff";
	char arr2[] = "bc";
	char* x=my_strstr(arr1, arr2);
	if (x == NULL)
	{
		printf("’“≤ªµΩ");
	}
	else
	{
		printf("%s", x);

	}
	return 0;
}