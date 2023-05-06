#include<iostream>
using namespace std;

int main()
{
	int n=0;
	int x=0;
	int a = 0;
	char arr1[11] = "codeforces";
	char arr2[11];
	int arr[1000];
	scanf_s("%d", &x);
	for (int j = 0; j < x; j++)
	{
		cin >> arr2;
		for (int i = 0; i < 11; i++)
		{
			if (arr1[i] != arr2[i])
			{
				n++;
			}
		}
		arr[a] = n;
		a++;
		n = 0;
	}
	for (int i = 0; i < x; i++)
	{
		printf("%d\n", arr[i]);
	}
}