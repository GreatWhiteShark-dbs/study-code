#include<iostream>

using namespace std;

int main()
{
	int n = 0 ,m = 0;
	int i = 0, j = 0;
	int a = 0, b = 0;
	char arr[50];
	int arr2[1000];
	char* p1=arr;
	char* p2=arr;
	int bol=0;
	cin >> n;
	for (i = 0; i < n; i++)
	{
		cin>>arr;
		for (j = 0; *(p2 + j) != '\0'; j++);
		b =j - 1;
		for( ; a < b; a++, b--)
		{
			if (*(p1+a) != *(p2+b))
			{
				bol = -1;
				break;
			}
			bol++;
		}
		arr2[i] = bol;
		bol = 0;
		a = 0;
		b = 0;
	}
	for (i = 0; i < n; i++)
	{
		printf("%d\n", arr2[i]);
	}
}