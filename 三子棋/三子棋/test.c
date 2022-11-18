#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include"game.h"
//判断平局
int ping(char arr[ROW][COL], int row, int col)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < row; i++)
	{
		for (j = 0; j < col; j++)
		{
			if (arr[i][j] == ' ')
			{
				return 0;
			}
		}
	}
	return 1;
}
//判断胜负
char shuying(char arr[ROW][COL], int row, int col)
{
	int i = 0;
	for (i = 0; i < col; i++)
	{
		if (arr[i][0] == arr[i][1] && arr[i][1] == arr[i][2] && arr[i][1] != ' ')
		{
			return  arr[i][1];
		}
	}
	for (i = 0; i < col; i++)
	{
		if (arr[0][i] == arr[1][i] && arr[1][i] == arr[2][i] && arr[1][i] != ' ')
		{
			return arr[i][1];
		}
	}
	if (arr[0][0] == arr[1][1] && arr[1][1] == arr[2][2] && arr[1][1] != ' ')
	{
		return arr[1][1];
	}
	if (arr[0][2] == arr[1][1] && arr[1][1] == arr[2][0] && arr[1][1] != ' ')
	{
		return arr[1][1];
	}
	if (ping(arr, row, col) == 1)
	{
		return 'Q';
	}
	return 'C';
}
//游戏界面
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
	char ret = 0;
	char arr[ROW][COL];
	chushihua(arr, ROW, COL);
	qipan(arr, ROW, COL);
	while (1)
	{
		wanjia(arr, ROW, COL);
		qipan(arr, ROW, COL);
		ret = shuying(arr, ROW, COL);
		if (ret != 'C')
		{
			break;
		}
		diannao(arr, ROW, COL);
		qipan(arr, ROW, COL);
		ret = shuying(arr, ROW, COL);
		if (ret != 'C')
		{
			break;
		}
	}
	if (ret == '#')
	{
		printf("电脑赢了\n");
	}
	else if (ret == '*')
	{
		printf("玩家赢了\n");
	}
	else if (ret == 'Q')
	{
		printf("平局\n");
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