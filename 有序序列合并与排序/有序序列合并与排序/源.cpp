#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


//变量做数组元素个数需c99之后才可行

void hebing(int* arr1, int* arr2, int* arr3, int n, int m)
{
    int i = 0;
    int j = 0;
    int num = 0;
    for (i = 0; i < n; i++)
    {
        *(arr3 + i) = *(arr1 + i);       //前两个循环将数组1，2，合并入3中
    }
    for (i = 0; i < m; i++)
    {
        *(arr3 + n + i) = *(arr2 + i);
    }

    for (i = 0; i < (n + m); i++)       //将数组3中的数进行排序
    {
        for (j = 0; j < (n + m); j++)
        {
            if (arr3[i] < arr3[j])
            {
                num = *(arr3 + i);
                *(arr3 + i) = *(arr3 + j);
                *(arr3 + j) = num;
            }
        }
    }
}


int main()
{
    int i = 0;
    int n = 0;    //n,m是输入的两组数组arr2，arr2的元素个数
    int m = 0;
    scanf("%d%d", &n, &m);
    int arr1[n];
    int arr2[m];
    int arr3[n + m];          //合并后的数组
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }
    for (i = 0; i < m; i++)
    {
        scanf("%d", &arr2[i]);
    }
    hebing(arr1, arr2, arr3, n, m);     //合并与排序
    for (i = 0; i < (n + m); i++)
    {
        printf("%d ", arr3[i]);     //打印
    }
    return 0;
}