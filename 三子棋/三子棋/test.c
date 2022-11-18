#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include"game.h"

void jiemian(void)
{
	printf("*****************************************\n");
	printf("***************1.开始游戏****************\n");
	printf("***************2.结束游戏****************\n");
	printf("*****************************************\n");
	printf("你的选择是：");
}

void game(void)
{
	char arr[ROW][COL];
	chushihua(arr, ROW, COL);
	qipan(arr, ROW, COL);
	while (1)
	{
		wanjia(arr, ROW, COL);
		qipan(arr, ROW, COL);
		shuying(arr, ROW, COL);
		if (ret != 'c')
		{
			break;
		}
		diannao(arr, ROW, COL);
		qipan(arr, ROW, COL);
		shuying(arr, ROW, COL);
		if (ret != 'c')
		{
			break;
		}
	}
	if (ret == '#')
	{
		printf("电脑赢了");
	}
	else if (ret == '*')
	{
		printf("玩家赢了");
	}
	else if (ret == 'Q');
	{
		printf("平局");
	}
}

void test(void)
{
	int x = 0;
	srand((unsigned int)time(NULL));
	while (1)
	{
		jiemian();
		scanf("%d", &x);
		if (x==1)
		{
			game();
		}
		else if(x==2)
		{
			printf("退出游戏...\n");
			break;
		}
		else
		{
			printf("输入错误,请重新输入\n");
		}
	} 
}

int main()
{
	test();
	return 0;
}