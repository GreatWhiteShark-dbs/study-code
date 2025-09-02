#include"标头.h"




//堆的初始化
void HeapInit(Heap* hp)
{
	assert(hp);
	hp->a = (HPDataTyp*)malloc(sizeof(HPDataTyp) * 4);
	if (hp->a == NULL)
	{
		perror("malloc fail");
		return;
	}
	hp->size = 0;
	hp->capacity = 4;
}


// 堆的插入
void HeapPush(Heap* hp, HPDataTyp x)
{
	if (hp->size == hp->capacity)     //扩容
	{
		HPDataTyp* tmp = (HPDataTyp*)realloc(hp->a, sizeof(HPDataTyp) * hp->capacity * 2);
		if (tmp == NULL)
		{
			perror("realloc fail");
		}
		hp->a = tmp;
		hp->capacity *= 2;
	}
	hp->a[hp->size] = x;              //插入
	hp->size += 1;
 	AdjustUp(hp,hp->size-1);          //向上调整堆
}


//向上调整(大堆)
void AdjustUp(Heap* hp,int child)                     //child为最后一位下标
{
	int parent = (child - 1) / 2;
	int mun = 0;
	while (child > 0)
	{
		if (hp->a[child] > hp->a[parent])
		{
			mun = hp->a[child];
			hp->a[child] = hp->a[parent];
			hp->a[parent] = mun;
			child = parent;
			parent = (child - 1) / 2;
		}
		else
		{
			break;
		}
	}
}


//向下调整（大堆）
void AdjustDown(Heap* hp, int n, int parent)    //n为最后一位下标
{
	int child = parent * 2 + 1;
	int mun = 0;
	while (child <= n)
	{
		if (child + 1 <= n && hp->a[child + 1] > hp->a[child])             //选出左右孩子中大的那一个
		{
			++child;
		}

		if (hp->a[child] > hp->a[parent])
		{
			mun = hp->a[child];
			hp->a[child] = hp->a[parent];
			hp->a[parent] = mun;
			parent = child;
			child = parent * 2 + 1;
		}
		else
		{
			break;
		}
	}
}


// 取堆顶数据（取后删除）
HPDataTyp HeapTop(Heap* hp)
{
	assert(hp);
	int mun = 0;
	int n = 0;
	n = hp->a[0];
	mun = hp->a[hp->size-1];
	hp->a[hp->size] = hp->a[0];
	hp->a[0] = mun;
	hp->size -= 1;
	for (int i = 0; i <= hp->size - 1; i++)
	{
		AdjustUp(hp, i);
	}
	return n;
}


// 堆排序
void HeapSort(Heap* hp, int n)           //n为最后一位下标
{
	int i = 0;
	int j = 0;
	int mun = 0;
	for (i = n; i >= 0; )             //判断是否为根，不是则将最大一位（第一位）放到最后
	{
		mun = hp->a[i];
		hp->a[i] = hp->a[0];
		hp->a[0] = mun;
		i--;
		AdjustDown(hp, i, 0);
	}
	return;
}


// 堆的删除
void HeapPop(Heap* hp);


// 找最大的前K个
void PrintTopK(int* a, int n, int k);