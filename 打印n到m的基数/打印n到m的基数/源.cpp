#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, m;
    scanf("%d%d", &n, &m);
    while (n <= m)
    {
        int i = n % 2;
        if (1 == i) {
            printf("%d\n", n);
            n++;
        }
        else {
            n++;
        }
    }
    return 0;
}
