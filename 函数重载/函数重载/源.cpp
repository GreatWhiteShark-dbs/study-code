#include<iostream>
using namespace std;

void func(int x);
void func(char x);
void func(double x);

int main()
{
	func(1);
	func('a');
	func(2.2);
}


void func(int x)
{
	cout << "int" << endl;
}
void func(char x)
{
	cout << "char" << endl;
}
void func(double x)
{
	cout << "double" << endl;
}