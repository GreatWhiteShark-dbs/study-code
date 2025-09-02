#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


void reversv_string(char* arr)
{
	int mun = 0;
	int l = 0;
	int r = strlen(arr) - 1;
	while(l<r)
	{
		mun = arr[l];
		arr[l] = arr[r];
		arr[r] = mun;
		l++;
		r--;
	}


}

int main()
{
	char arr[] = "abcdrfg";
	reversv_string(arr);
	printf("%s", arr);
	return 0;
}