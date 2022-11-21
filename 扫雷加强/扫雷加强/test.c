#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

#include"game.h"

//游戏界面
void jiemian(void)
{
	printf("*****************************************\n");
	printf("***************1.开始游戏****************\n");
	printf("***************2.结束游戏****************\n");
	printf("*****************************************\n");
	printf("你的选择是：");
}

//游戏运行逻辑
void game(void)
{
	//创建雷和棋盘的数组
	char arr1[ROWS][COLS];
	char arr2[ROWS][COLS];
	//初始化两个棋盘
	chushihua(arr1, ROWS, COLS, '0');
	chushihua(arr2, ROWS, COLS, '*');
	//埋雷
	lei(arr1, ROW, COL);
	//打印棋盘
	qipan(arr1, ROW, COL);
	qipan(arr2, ROW, COL);
	//排雷
	pailei(arr1, arr2, ROW, COL);
}

//游戏开始或结束判定
void test(void)
{
	int x = 0;
	srand((unsigned int)time(NULL));
	while (1)
	{
		jiemian();
		scanf("%d", &x);
		if (x == 1)
		{
			game();
		}
		else if (x == 2)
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