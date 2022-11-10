#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, n;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        int x;
        scanf("%d", &x);
        if (x >= 90)
            printf("A\n");
        else if (x < 90 && x >= 80)
            printf("B\n");
        else if (x < 80 && x >= 70)
            printf("C\n");
        else if (x < 70 && x >= 60)
            printf("D\n");
        else if (x < 60)
            printf("E\n");
    }
    return 0;
}
