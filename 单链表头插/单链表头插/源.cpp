//头插法建立单链表
LinkList HeadInsert(LinkList& L) {
    InitList(L); //初始化
    int x;
    cin >> x;
    while (x != 9999) { //输入9999表示结束
        LNode* s = (LNode*)malloc(sizeof(LNode));
        s->data = x;
        s->next = L->next;
        L->next = s;
        cin >> x;
    }
    return L;
}
