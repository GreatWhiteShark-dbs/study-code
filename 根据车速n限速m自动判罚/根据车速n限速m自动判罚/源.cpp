#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()     //超速10%罚款200，超速50%吊销驾照
{
    int n, m;
    scanf("%d%d", &n, &m);
    if ((n - m) >= (m / 10) && (n - m) <= (m / 2))
        printf("罚款200元\n");
    else if ((n - m) >= (m / 2))
        printf("寄，吊销驾照\n");
    else
        printf("恭喜你，无需罚款与吊销驾照");
    return 0;
}
