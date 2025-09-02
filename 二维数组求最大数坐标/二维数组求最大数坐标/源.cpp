#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>



int main()
{
    int i = 0;              //ij用于控制数组arr各个元素的输入，比较等操作
    int j = 0;
    int x = 0;              //xy与ij分别做数组arr的下标，用于对比
    int y = 0;
    int n = 0;              //nm用于创建数组
    int m = 0;
    int a = 0;              //a用于计算某个元素大于其他元素的次数
    scanf("%d%d", &n, &m);
    int arr[n][m];
    for (i = 0; i < n; i++) //输入数组元素
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < n; i++) //4个循环用于改变ijxy4个变量，用于比较
    {
        for (j = 0; j < m; j++)
        {
            a = 0;
            for (x = 0; x < n; x++)
            {
                for (y = 0; y < m; y++)
                {
                    if (arr[i][j] >= arr[x][y])
                    {
                        a++;         
                    }
                }
            }
            if (a == (n * m))      //a等于数组元素个数，说明这个数大于或者等于所有数
            {
                printf("%d %d", i + 1, j + 1);
            }
        }
    }
    return 0;
}