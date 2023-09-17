#include<iostream>
using namespace std;


void func1(int a = 1, int b = 2, int c = 3);//ȫȱʡ
void func2(int a, int b, int c = 3);//��ȱʡ


int main()
{
	func1();
	func1(2);
	func1(1, 1, 1);
	func2(2, 3);
	return 0;
}


void func1(int a , int b , int c )
{
	cout << a + b + c << endl;
}
void func2(int a, int b, int c)
{
	cout << a + b + c << endl;
}