#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include "contact.h"

void InitCon(Contact* pc)
{
	pc->data = (PeoInfo*)malloc(sizeof(PeoInfo) * MAX);
	if (pc == NULL)
	{
		printf("开辟空间失败");
		return;
	}
	pc->sz = 0;
	return;
}

//添加
void Add(Contact* pc, int max)
{
	if (pc->sz >= max)
	{
		printf("通讯录已满\n");
		return;
	}
	printf("姓名：");
	scanf("%s", pc->data[pc->sz].name);
	printf("号码：");
	scanf("%s", pc->data[pc->sz].number);
	printf("性别：");
	scanf("%s", pc->data[pc->sz].sex);
	printf("地址：");
	scanf("%s", pc->data[pc->sz].address);
	printf("年龄：");
	scanf("%d", &pc->data[pc->sz].age);
	pc->sz++;
	return;
}

//删除
void Delete(Contact* pc, int max)
{

}

//打印
void Pin(Contact* pc, int max)
{
	int i = 0;
	for (i = 0; i < pc->sz; i++)
	{
		printf("%d.  ", i + 1);
		printf("姓名：%s  ", pc->data[i].name);
		printf("电话：%s  ", pc->data[i].number);
		printf("性别：%s  ", pc->data[i].sex);
		printf("地址：%s  ", pc->data[i].address);
		printf("年龄：%d\n", pc->data[i].age);
	}
}