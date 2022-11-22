#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    double a[5][5] = { 0 };
    int i, j;
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            scanf("%lf", &a[i][j]);
        }
    }
    for (i = 0; i < 5; i++)
    {
        double sum = 0.0;
        for (j = 0; j < 5; j++)
        {
            printf("%.1lf ", a[i][j]);
            sum =sum + a[i][j];
        }
        printf("%.1lf\n", sum);
    }
    return 0;
}