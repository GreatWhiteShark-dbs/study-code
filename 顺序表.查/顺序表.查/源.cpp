template<class ElemType> int SqSearch(ElemType elem[], int n, ElemType key)
//一般顺序查找比较
{
    int i;
    for (i = 0; i < n && elem[i] != key; i++);
    if (i < n)
        return i;
    else
        return -1;
}
template<class ElemType> int SqSearch(ElemType elem[], int n)
//使用哨兵elem[0]，n的传入的是带上哨兵的长度
{
    int i;
    for (i = n; elem[i] != elem[0]; i--);
    if (i == 0)
        return -1;
    else
        return i;
}
