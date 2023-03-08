#define ElemType int

//单链表结点
typedef struct Node
{
    ElemType data;      //数据域
    struct Node* next;  //指针域
}Node, * PNode;

//单链表管理结构
typedef struct List
{
    PNode  first; //指向头结点
    PNode  last;  //指向尾结点
    size_t size;  //记录有效结点数
}List;
