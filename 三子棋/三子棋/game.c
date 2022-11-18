#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

#include"game.h"
//初始化数组
void chushihua(char arr[ROW][COL], int row, int col)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < row; i++)
	{
		for (j = 0; j < col; j++)
		{
			arr[i][j] = ' ';
		}
	}
}
//打印棋盘
void qipan(char arr[ROW][COL], int row, int col)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < row; i++)
	{
		for (j = 0; j < col; j++)
		{
			if (j == (col - 1))
			{
				printf(" %c \n", arr[i][j]);
			}
			else
			{
				printf(" %c |", arr[i][j]);
			}
		}
		for (j = 0; j < col; j++)
		{
			if (j == (col - 1))
			{
				printf("---\n");
			}
			else
			{
				printf("---|");
			}
		}
	}
}
//玩家下棋
void wanjia(char arr[ROW][COL], int row, int col)
{
	int x = 0;
	int y = 0;
	printf("玩家下棋\n");
	while (1)
	{
		printf("请输入坐标：");
		scanf("%d%d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)
		{
			if (arr[x - 1][y - 1] == ' ')
			{
				arr[x - 1][y - 1] = '*';
				break;
			}
			else
			{
				qipan(arr, ROW, COL);
				printf("改坐标已被下子，请重新选择坐标\n");
			}
		}
		else
		{
			qipan(arr, ROW, COL);
			printf("输入有误，请重新输入\n");
		}
	}
}
//电脑下棋
void diannao(char arr[ROW][COL], int row, int col)
{
	printf("电脑下棋\n");
	while (1)
	{
		int x = rand() % row;
		int y = rand() % col;
		if (arr[x][y] == ' ')
		{
			arr[x][y] = '#';
			break;
		}
	}
}