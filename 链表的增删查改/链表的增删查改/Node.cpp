#include"Node.h"

// 动态申请一个节点
SListNode* BuySListNode(SLTDateType x)
{
	SListNode* sl;
	sl = (SListNode*)malloc(sizeof(SLTDateType));
	if (sl == NULL)
	{
		perror("malloc faol");
		return NULL;
	}
	sl->data = x;
	sl->next = NULL;
	return sl;
}


// 单链表打印
void SListPrint(SListNode* plist)
{
	SListNode* cur = plist;
	for (; cur != NULL; cur = cur->next)
	{
		printf("%d->", cur->data);
	}
	if (cur == NULL)
	{
		printf("NULL");
	}
}


// 单链表尾插
void SListPushBack(SListNode** pplist, SLTDateType x)
{
	SListNode* p = *pplist;
	if (p == NULL)
	{
		*pplist = BuySListNode(x);
		return;
	}

	for (; p->next != NULL; p = p->next)
	{
		;
	}
	p->next = BuySListNode(x);
	return;
}


// 单链表头插
void SListPushFront(SListNode** pplist, SLTDateType x)
{
	if (*pplist == NULL)
	{
		*pplist = BuySListNode(x);
		return;
	}
	SListNode* p = *pplist;
	*pplist = BuySListNode(x);
	(*pplist)->next = p;
}


// 单链表的尾删
void SListPopBack(SListNode** pplist)
{
	assert(*pplist);
	SListNode* cur = *pplist;
	if (cur->next == NULL)
	{
		free(cur);
		*pplist = NULL;
		return;
	}
	for (; cur->next->next != NULL; cur = cur->next)
	{
		;
	}
	free(cur->next->next);
	cur->next = NULL;
	return;
}


// 单链表头删
void SListPopFront(SListNode** pplist)
{
	assert(*pplist);
	SListNode* cur = *pplist;
	*pplist = cur->next;
	free(cur);
}


// 单链表查找
SListNode* SListFind(SListNode* plist, SLTDateType x)
{
	for (; plist != NULL; plist = plist->next)
	{
		if (plist->data == x)
		{
			return plist;
		}
	}
	printf("找不到");
	return NULL;
}
