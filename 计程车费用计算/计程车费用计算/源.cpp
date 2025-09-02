#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int main()      //3公里内，起步费10元，超过3公里不超10公里的2元每公里，10公里以上部分多加50%空乘补贴
{
    int x = 0, h = 0, m = 0;
    scanf("%d%d", &x, &h);//x为路程；h为等待时间；m为价格
    if (x <= 3)
    {
        m = 3;
    }
    else if (x > 3 && x <= 10)
    {
        m = 3 + (x - 3) * 2;
    }
    else if (x > 10)
    {
        m = 3 + 2 * 7 + (x - 10) * 3;
    }
    if (h > 5)
    {
        m = m + (h / 5) * 2;
    }
    printf("%d", m);
    return 0;
}
