#include<vector>
#include<list>
#include<iostream>
namespace dbs
{
	int a = 2;
}

int a = 1;

int main()
{
	int a = 0;
	std::cout << a << std::endl;
	std::cout << ::a << std::endl;
	std::cout << dbs::a << std::endl;
	return 0;
}