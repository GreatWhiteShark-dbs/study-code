#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

#include"game.h"

//数组初始化
void chushihua(char arr[ROWS][COLS], int rows, int cols, char set)
{
	int i = 0;
	int j = 0;
	for (i = 0; i < rows; i++)
	{
		for (j = 0; j < cols; j++)
		{
			arr[i][j] = set;
		}
	}
}
//打印棋盘
void qipan(char arr[ROWS][COLS], int row, int col)
{
	int i = 0;
	int j = 0;
	printf("-------------扫雷------------\n");
	for (j = 0; j <= col; j++)
	{
		printf(" %d ", j);
	}
	printf("\n");
	for (i = 1; i <= row; i++)
	{
		printf(" %d ", i);
		for (j = 1; j <= col; j++)
		{
			printf(" %c ", arr[i][j]);
		}
		printf("\n");
	}
	printf("-------------扫雷------------\n");

}
//埋雷
void lei(char arr[ROWS][COLS], int row, int col)
{
	int i = 1;
	while (i != LEI+1)    //埋雷数
	{
		int x = rand() % row + 1;
		int y = rand() % col + 1;
		if (arr[x][y] == '0')
		{
			arr[x][y] = '1';
			i++;
		}
	}
}
//判断周边雷
int zhouwei(char arr[ROWS][COLS], int x, int y)
{
	return (arr[x + 1][y + 1] + arr[x + 1][y] + arr[x + 1][y - 1] + arr[x][y + 1] +
		arr[x][y - 1] + arr[x - 1][y + 1] + arr[x - 1][y] + arr[x - 1][y - 1] - 8 * '0');
}
//展开排雷
void zhankai(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col, int x, int y)
{
	int mun = 0;
	if (arr2[x][y] == '0')
	{
		//x - 1, y - 1
		if (arr2[x - 1][y - 1] == '*' && x - 1 > 0 && y - 1 > 0)
		{
			mun = zhouwei(arr1, x - 1, y - 1);
			arr2[x - 1][y - 1] = mun + '0';
			zhankai(arr1, arr2,row,col, x - 1, y - 1);
		}
		//x - 1, y - 0
		if (arr2[x - 1][y - 0] == '*' && x - 1 > 0 && y - 0 > 0)
		{
			mun = zhouwei(arr1, x - 1, y - 0);
			arr2[x - 1][y - 0] = mun + '0';
			zhankai(arr1, arr2, row, col, x - 1, y - 0);
		}
		//x - 1, y + 1
		if (arr2[x - 1][y + 1] == '*' && x - 1 > 0 && y + 1 <= col)
		{
			mun = zhouwei(arr1, x - 1, y + 1);
			arr2[x - 1][y + 1] = mun + '0';
			zhankai(arr1, arr2, row, col, x - 1, y + 1);
		}
		//x - 0, y - 1
		if (arr2[x - 0][y - 1] == '*' && x - 0 > 0 && y - 1 > 0)
		{
			mun = zhouwei(arr1, x - 0, y - 1);
			arr2[x - 0][y - 1] = mun + '0';
			zhankai(arr1, arr2, row, col, x - 0, y - 1);
		}
		//x - 0, y + 1
		if (arr2[x - 0][y + 1] == '*' && x - 0 > 0 && y + 1 <= col)
		{
			mun = zhouwei(arr1,  x - 0, y + 1);
			arr2[x - 0][y + 1] = mun + '0';
			zhankai(arr1, arr2, row, col, x - 0, y + 1);
		}
		//x + 1, y - 1
		if (arr2[x + 1][y - 1] == '*' && x + 1 <= row && y - 1 > 0)
		{
			mun = zhouwei(arr1, x + 1, y - 1);
			arr2[x + 1][y - 1] = mun + '0';
			zhankai(arr1, arr2, row, col, x + 1, y - 1);
		}
		//x + 1, y - 0
		if (arr2[x + 1][y - 0] == '*' && x + 1 <= row && y - 0 > 0)
		{
			mun = zhouwei(arr1, x + 1, y - 0);
			arr2[x + 1][y - 0] = mun + '0';
			zhankai(arr1, arr2, row, col, x + 1, y - 0);
		}
		//x + 1, y + 1
		if (arr2[x + 1][y + 1] == '*' && x + 1 <= row && y + 1 <=col)
		{
			mun = zhouwei(arr1, x + 1, y + 1);
			arr2[x + 1][y + 1] = mun + '0';
			zhankai(arr1, arr2, row, col, x + 1, y + 1);
		}
	}
}
//排雷
void pailei(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col)
{
	int x = 0;
	int y = 0;
	int mun = 0;
	int ying = 0;   //ying:判断胜利
	while (1)
	{
		//输入坐标
		printf("请输入排雷坐标：");
		scanf("%d%d", &x, &y);
		//判断坐标合法性
		if (x <= row && y <= col && x >= 1 && y >= 1)
		{
			//判断坐标是否有雷
			if (arr1[x][y] == '1')
			{
				printf("很遗憾，你被炸死了\n");
				qipan(arr1, ROW, COL);
				break;
			}
			//坐标无雷，判断是否已排查
			else if (arr1[x][y] == '0' && arr2[x][y] == '*')   //未排渣
			{
				//判断周边雷有多少
				mun = zhouwei(arr1, x, y);
				arr2[x][y] = mun + '0';
				//若附近无雷，展开排雷
				if(arr2[x][y] == '0')
				{
					zhankai(arr1, arr2, ROW, COL, x, y);
				}
				//打印棋盘
				qipan(arr2, ROW, COL);
				ying++;
			}
			else if (arr1[x][y] == '0' && arr2[x][y] != '*')   //已排查
			{
				printf("该坐标已被排查\n");
			}
		}
		else
		{
			printf("没有此坐标，请重新输入：");
		}
		//判断排查数，排查完了，赢
		if (ying == ROW*COL-LEI)
		{
			qipan(arr1, ROW, COL);
			printf("恭喜你，你赢了！\n");
			break;
		}
	}
}