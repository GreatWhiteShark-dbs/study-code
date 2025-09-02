#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


int main()
{
    int i = 0;
    int j = 0;
    int n = 0;
    int a = 0;
    scanf("%d", &n);         //输入你要输入的数的个数
    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);//输入你要输入的数
    }
    for (i = 0; i < n; i++)  //输出与之前的每一个数比较
    {
        int a = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])  //相同则改变a的值
                a++;
        }
        if (a == 0)                //a值不变，说明不重复
        {
            printf("%d ", arr[i]);
        }
    }
    return 0;
}