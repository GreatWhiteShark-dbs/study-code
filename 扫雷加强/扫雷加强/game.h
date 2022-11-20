#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//棋盘行数
#define ROW 9
//棋盘列数
#define COL 9
//埋雷数
#define LEI 10

#define ROWS ROW+2
#define COLS COL+2

//数组初始化
void chushihua(char arr[ROWS][COLS], int rows, int cols, char set);
//打印棋盘
void qipan(char arr[ROWS][COLS], int rows, int cols);
//埋雷
void lei(char arr[ROWS][COLS], int row, int col);
//排雷
void pailei(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col);