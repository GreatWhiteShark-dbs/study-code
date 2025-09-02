#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

//在任意位置插入数据
void SeqListInsert(SL* psl, size_t pos, SLDataType x)
{
	assert(psl);
	assert(pos <= psl->size);  //断言 因为可能会在尾部插入数据，所以pos可以等于size
	CheckCapacity(psl);  //检查容量
	size_t end = psl->size;
	while (end > pos)  //把pos及以后的数据向后挪动一位
	{
		psl->data[end] = psl->data[end - 1];
		--end;
	}
	psl->data[pos] = x;  //插入数据
	++psl->size;
}
