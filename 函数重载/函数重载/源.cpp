#include<iostream>
using namespace std;

void func();
void func(int x, int y=1);

int main()
{
	func();
	func(1);
	func(1,2);
}

void func()
{
	cout << 1;
}

void func(int x, int y )
{
	cout << x+y;
}
