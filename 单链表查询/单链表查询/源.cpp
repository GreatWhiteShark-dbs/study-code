Node* list_find(Node* head, int data)
{
    if (head == NULL)
        return NULL;
    Node* node = head;
    while (node)
    {
        if (node->data == data)
            return node;//返回该数据对应的结点
        node = node->next;
    }
    return NULL;//链表中不存在该数据，返回NULL
}
