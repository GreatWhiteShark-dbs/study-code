#include<iostream>


class A
{
public:
	void InIt()
	{
		_p = (A*)malloc(sizeof(A));
		_data = 0;
		_p = NULL;

	}
private:
	int _data;
	A* _p;
};

int main()
{
	A a;
	a.InIt();
	return 0;
}