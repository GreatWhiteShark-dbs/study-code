#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    int j = 0;
    int i = 0;
    int a = 1;
    int b = 0;
    intand = 0;
    scanf("%d%d", &a, &b);
    int arr[a][b];      //c99之后才能用变量设定数组
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < b; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < b; j++)
        {
            if (arr[i][j] > 0)
                and = and +arr[i][j];
        }
    }
    printf("%d", and);
    return 0;
}