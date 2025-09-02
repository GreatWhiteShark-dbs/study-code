#pragma once
#pragma warning(disable:4996)
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

typedef int SLTDateType;

typedef struct SListNode
{
	SLTDateType data;
	struct SListNode* next;
}SListNode;

//创建节点
SListNode* BuyListNode(SLTDateType x);

//头插
void SLTPushFront(SListNode** pphead, SLTDateType x);

//打印链表
void PrintSLT(SListNode* phead);

//删除链表中的x
void deleX(SListNode** pphead, SLTDateType x);

//找出最大值
int getMin(SListNode* phead);

//计算平均数
double getAvg(SListNode* phead);
