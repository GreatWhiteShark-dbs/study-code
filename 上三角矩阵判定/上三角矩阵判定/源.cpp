#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 0;
    scanf("%d", &n);
    int arr[n][n];
    int i = 0;
    int j = 0;
    int a = 0;       //上三角矩阵主对角线以下的0的个数
    int k = 0;       //有多少个0才是三角矩阵
    for (i = 0; i < n; i++)         //输入数组元素
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 1; i < n; i++)          //上三角矩阵主对角线以下的0的个数
    {
        for (j = 0; j <= i - 1; j++)
        {
            if (arr[i][j] == 0)
            {
                a++;
            }
        }
    }
    for (i = 1; i < n; i++)            //有多少个0才是三角矩阵
    {
        k = k + i;
    }
    if (a == k)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}