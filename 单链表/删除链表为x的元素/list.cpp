#include "list.h"

//创建节点
SListNode* BuyListNode(SLTDateType x)
{
	SListNode* newnode = (SListNode*)malloc(sizeof(SListNode));
	if (newnode == NULL)
	{
		printf("创建节点失败");
	}
	newnode->data = x;
	newnode->next = NULL;
	return newnode;
}

//头插
void SLTPushFront(SListNode** pphead, int x)
{
	assert(pphead);
	SListNode* newnode = BuyListNode(x);
	if (*pphead == NULL)
	{
		*pphead = newnode;
	}
	else
	{
		newnode->next = *pphead;
		*pphead = newnode;
	}
}

//打印链表
void PrintSLT(SListNode* phead)
{
	SListNode* tail = phead;
	while (tail != NULL)
	{
		printf("%d->", tail->data);
		tail = tail->next;
	}
	printf("NULL");
	printf("\n");

}

//删除链表中的x
void deleX(SListNode** pphead, SLTDateType x)
{
	assert(pphead);
	SListNode* tail1 = NULL;
	SListNode* tail2 = *pphead;
	for (; tail2 != NULL;)
	{
		if (tail2->data == x)
		{
			if (tail1 == NULL)
			{
				*pphead = tail2->next;
				tail2 = tail2->next;
			}
			else
			{
				tail2 = tail2->next;
				tail1->next = tail2;
			}
		}
		else
		{
			tail1 = tail2;
			tail2 = tail2->next;
		}
	}
}

//找出最大值
int getMin(SListNode* phead)
{
	SListNode* tail = phead;
	int Max = 0;
	for (; tail != NULL; tail = tail->next)
	{
		if (tail->data > Max)
		{
			Max = tail->data;
		}
	}
	return Max;
}

//计算平均数
double getAvg(SListNode* phead)
{
	SListNode* tail = phead;
	double sum = 0;
	double sz = 0;
	for (; tail != NULL; tail = tail->next)
	{
		sum = sum + tail->data;
		sz++;
	}
	sum = sum / sz;
	return sum;
}