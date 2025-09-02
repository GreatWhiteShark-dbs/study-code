#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    
    int arr1[2][2];

    int i = 0;
    int j = 0;
    int z = 0;
    int k = 0;
    char h ;
    int x = 0;
    int y = 0;
    int num = 0;
    int a = 0;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
    }
    scanf("%d", &k);
    for (z = 0; z < k; z++)
    {
        scanf("%c", &h);
        scanf("%d%d", &x, &y);
        if (h == 'r')
        {
            for (j = 0; j < 2; j++)
            {
                num = arr1[x - 1][j];
                arr1[x - 1][j] = arr1[y - 1][j];
                arr1[y - 1][j] = num;
            }
        }
        else if (h == 'c')
        {
            for (i = 0; i < 2; i++)
            {
                num = arr1[i][x - 1];
                arr1[i][x - 1] = arr1[i][y - 1];
                arr1[i][y - 1] = num;
            }
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d ", arr1[i][j]);
            a++;
            if (a % 2 == 0)
            {
                printf("\n");
            }
        }
    }
    return 0;
}