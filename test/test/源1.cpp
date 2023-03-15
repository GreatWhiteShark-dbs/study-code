#pragma warning(disable:4996)
#include<stdio.h>
#include<stdlib.h>

#define  MAX  100

typedef  struct {

    int  num;           /*学号*/

    char name[20];   /*姓名*/

    int  score;          /*成绩*/

}datatype;

typedef  struct

{

    datatype  data[MAX]; /*元素从 0下标开始存放*/

    int  last;              /*顺序表长度*/

} SeqList;

int upList(SeqList* lp, int xh)
{
    int i = 0;
    for (i = 0; i<lp->last; i++)
    {
        if(lp->data[i].num==xh)
        {
            lp->data[i].score = 100;
            return 1;
        }
    }
    return 0;
}