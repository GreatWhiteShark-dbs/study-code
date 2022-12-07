#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 0;    //创建二维数组
    int m = 0;
    scanf("%d%d", &n, &m);
    int arr1[n][m];
    int i = 0;
    int j = 0;
    int z = 0;
    int k = 0;
    char h = 0;
    int x = 0;
    int y = 0;
    int num = 0;
    int a = 0;
    for (i = 0; i < n; i++)         //输入二维数组
    {
        for (j = 0; j < m; j++)           
        {
            scanf("%d", &arr1[i][j]);
        }
    }
    scanf("%d", &k);                 //输入交换次数
    for (z = 0; z < k; z++)
    {
        getchar();                  //注意，直接输入字符会识别到前面输入的\n,用一个getchar接收前面的回车
        scanf("%c%d%d", &h, &x, &y);
        if (h == 'r')              //黄行
        {
            for (j = 0; j < m; j++)
            {
                num = arr1[x - 1][j];
                arr1[x - 1][j] = arr1[y - 1][j];
                arr1[y - 1][j] = num;
            }
        }
        else if (h == 'c')      //换列
        {
            for (i = 0; i < n; i++)
            {
                num = arr1[i][x - 1];
                arr1[i][x - 1] = arr1[i][y - 1];
                arr1[i][y - 1] = num;
            }
        }
    }
    for (i = 0; i < n; i++)         //输出
    {
        for (j = 0; j < m; j++)
        {
            printf("%d ", arr1[i][j]);  
            a++;
            if (a % m == 0)
            {
                printf("\n");
            }
        }
    }
    return 0;
}