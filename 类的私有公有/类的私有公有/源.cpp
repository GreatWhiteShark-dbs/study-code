#include<iostream>

typedef class A
{
public:
	void Init()
	{
		_capa = 20;
		_data=(int*)malloc(sizeof(int)*_capa);
		if (_data == NULL)
		{
			printf("空间开辟失败\n");
			return;
		}
		_siz = 0;
	}
	void add(int x)
	{
		if (_siz >= _capa)
		{
			printf("已满，插入数据失败\n");
			return;
		}
		_data[_siz] = x;
		_siz++;
	}
	void dele()
	{
		if (_siz <= 0)
		{
			printf("空表，删除失败\n");
			return;
		}
		_siz--;
	}
	void pritnfA()
	{
		for (int i = 0; i < +_siz; i++)
		{
			printf("%d", _data[i]);
		}
		printf("\n");
	}
private:
	int* _data;
	int _capa;
	int _siz;
};


int main()
{
	A ddd;
	ddd.Init();
	ddd.add(1);
	ddd.add(2);
	ddd.add(3);
	ddd.pritnfA();
	ddd.dele();
	ddd.pritnfA();
	return 0;
}