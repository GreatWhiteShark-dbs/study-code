#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>


int main()
{
    int n = 0;
    int m = 0;
    scanf("%d%d", &n, &m);    //nm用于创建二维数组
    int i = 0;
    int j = 0;
    int arr[n][m];
    for (i = 0; i < n; i++)  //用于向二维数组输入元素
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    scanf("%d%d", &n, &m);   //nm创建二维数组后闲置，现用于储存需要寻找的元素位置
    printf("%d", arr[n - 1][m - 1]);    //1行1列在数列中下表中是[0][0]，所以要减一

    return 0;
}