#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


int main()
{
    int i = 0;           //ij用于控制二维数组
    int j = 0;
    int n = 0;           //nm用于创建二维数组
    int m = 0;
    int a = 0;
    scanf("%d%d", &n, &m);
    int arr[n][m];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d ", arr[i][j]);
            a++;
            if (a % m == 0)         //判断是否够一行，够则换行
            {
                printf("\n");
            }
        }
    }
    return 0;
}