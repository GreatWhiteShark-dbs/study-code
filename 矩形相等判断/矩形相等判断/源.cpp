#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 0;           //创建二维数组
    int m = 0;
    int i = 0;           //循环列举数列判断相等
    int j = 0;           
    int a = 0;           //判断是否全部相等
    scanf("%d%d", &n, &m);
    int arr1[n][m];
    int arr2[n][m];
    for (i = 0; i < n; i++)              //输入数组元素
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }
    for (i = 0; i < n; i++)            //判断相等
    {
        for (j = 0; j < m; j++)
        {
            if (arr1[i][j] == arr2[i][j])
            {
                a++;
            }
        }
    }
    if (a == n * m)                  //判断是否全部相等
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }
    return 0;
}