#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include<string.h>

#define MAX 10

typedef struct SeqList
{
	int arr[MAX];
	int sz;
}SeqList;

SeqList InitList() {
	SeqList Lp;
	Lp = (SeqList)malloc(sizeof(struct SeqList));
	Lp->sz = 0;
	return Lp;
}

void delemm(SeqList* lp, int a, int b)
{
	int i = 0;  //记录开始删除脚标
	int j = 0;  //记录删除结束脚标
	int x = 0;  //记录删除个数
	int n = 0;  //移动个数
	for (i = 0; lp->arr[i] == a; i++)
	{
		;
	}
	i++;  //从a后一个数开始删除
	for (j = 0; lp->arr[j] == a; j++)
	{
		;
	}
	//开始移动覆盖
	x = b - a - 1;
	n = lp->sz - b;
	for (; n != 0; n--)
	{
		lp->arr[i] = lp->arr[j];
		i++;
		j++;
	}
	lp->sz = lp->sz - x;
}

int main()
{
	int a = 0;
	int b = 0;
	int i = 0;
	SeqList* Lp;
	Lp = InitList();
	scanf("%d%d", &a, &b);
	delemm( Lp,  a,  b);
	for (i = 0; i < Lp->sz; i++)
	{
		printf("%d", Lp->arr[i]);
	}
	return 0;
}