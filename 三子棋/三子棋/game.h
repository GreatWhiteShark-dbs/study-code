#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROW 3
#define COL 3

//初始化数组
void chushihua(char arr[ROW][COL], int row, int col);
//打印棋盘
void qipan(char arr[ROW][COL], int row, int col);
//玩家下棋
void wanjia(char arr[ROW][COL], int row, int col);
//电脑下棋
void diannao(char arr[ROW][COL], int row, int col);
//判断输赢
char shuying(char arr[ROW][COL], int row, int col);
//判断平局
int ping(char arr[ROW][COL], int row, int col);







