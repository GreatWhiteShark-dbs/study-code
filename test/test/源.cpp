#pragma warning(disable:4996)
#include<stdio.h>
#include<stdlib.h>

typedef  struct {

    int  data[100]; /* 元素从 0 下标开始存放 */

    int  len;    /*记录data中存放有效元素个数*/

}Rec, * Table;

void sort(Table tab)
{
    int i = 0;
    int j = tab->len - 1;
    int x = 0;
    for (;i < j;)
    {
        for (i = 0; i < j && (tab->data[i] % 2) == 0; i++)
        {
            ;
        }
        for (j = 0; j >= 0 && tab->data[j] % 2 == 0; j--)
        {
            ;
        }
        x = tab->data[i];
        tab->data[i] = tab->data[j];
        tab->data[j] = x;
    }
}