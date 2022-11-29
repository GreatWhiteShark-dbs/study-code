#pragma warning(disable:4996)
#include <stdio.h>
#include <stdlib.h>

int pd(int* arr, int n)
{
    int i = 0;
    if (*arr < *(arr + 1))                           //这个分支用于判断是正序还是逆序
    {
        for (i = 0; i < (n - 1); i++)                
        {
            if (*(arr + i) > *(arr + i + 1))         //判断是否无序，无序，返回0（注意等于的判断）
            {
                return 0;
            }
        }
        return 1;                                    //通过无序判断，为有序，返回1
    }
    else
    {
        for (i = 0; i < (n - 1); i++)
        {
            if (*(arr + i) < *(arr + i + 1))
            {
                return 0;
            }
        }
        return 1;
    }
}


int main()
{
    int i = 0;
    int n = 0;
    scanf("%d", &n);
    int arr[n];                  
    for (i = 0; i < n; i++)            //输入数组元素
    {
        scanf("%d", &arr[i]);
    }
    if (pd(arr, n))                    //只能定义函数pd(),判断是否有序，有序返回1，无序返回0
    {
        printf("sorted");
    }
    else
    {
        printf("unsorted");
    }
    return 0;
}