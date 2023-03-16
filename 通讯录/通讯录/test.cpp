#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include "contact.h"

void menu()
{
	printf("=====================================\n");
	printf("============1.增加联系人=============\n");
	printf("============2.删除联系人=============\n");
	printf("============3.查找联系人=============\n");
	printf("============4.修改联系人=============\n");
	printf("============5.排序通讯录=============\n");
	printf("============6.打印通讯录=============\n");
	printf("============0.退出通讯录=============\n");
	printf("=====================================\n");
}

int main()
{
	int choose=1;
	Contact con;   
	InitCon(&con);    //初始化顺序表
	do
	{
		menu();
		printf("请选择：");
		scanf("%d", &choose);
		switch (choose)
		{
		case 1:
			Add(&con,MAX);
			break;
		case 2:
			Delete(&con, MAX);
			break;
		case 3:
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			Pin(&con, MAX);
			break;
		case 0:
			printf("退出通讯录\n");
			break;
		default:
			printf("输入有误，请重新输入\n");
			break;
		}
	} 
	while (choose);
	return 0;
}