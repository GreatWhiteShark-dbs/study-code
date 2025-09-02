#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

void cr(int* arr1, int* arr2, int x, int n)
{
    int i = 0;
    int j = 0;
    int num = 0;
    for (i = 1; i < n; i++)                              //把插入的元素与arr1中的元素逐个比较
    {
        if (x <= *(arr1 + i) && x >= *(arr1 + i - 1))    //判断插入元素插入arr1中的几号位，将位号赋值num
        {
            num = i;
        }
        else if (x > *(arr1 + i))                        //这是插入元素比arr1中所有元素都大的情况
        {
            num = n;
        }
    }
    for (j = 0, i = 0; j < (n + 1); j++, i++)            //开始合并arr1与插入元素
    {
        if (j == num)
        {
            *(arr2 + j) = x;
            i--;                                         //插入后arr1不动，arr2向后走一位
        }
        else
        {
            *(arr2 + j) = *(arr1 + i);
        }
    }

}

int main()
{
    int n = 0;
    scanf("%d", &n);        //输入数组arr1的元素个数
    int arr1[n];
    int arr2[n + 1];        //数组arr2用于将arr1与插入元素合并
    int i = 0;
    int x = 0;
    for (i = 0; i < n; i++) //输入数组arr1
    {
        scanf("%d", &arr1[i]);
    }
    scanf("%d", &x);        //输入插入的元素
    cr(arr1, arr2, x, n);   //插入合并函数
    for (i = 0; i < (n + 1); i++)  //打印arr2
    {
        printf("%d ", arr2[i]);
    }
    return 0;
}