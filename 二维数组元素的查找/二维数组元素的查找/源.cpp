#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>



int main()
{
	int a = 0;
	int b = 0;
	int arr[3][4] = { 1,2,3,4,5,6,7,8,9,10,11,12 };
	scanf("%d%d", &a, &b);
	a--; 
	b--;
	printf("%d", arr[a][b]);
	return 0;
}