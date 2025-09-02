// 非递归后序遍历，版本1
void postOrderStack1(BinaryTreeNode* root) {
    if (root == NULL) return;

    stack<pair<BinaryTreeNode*, bool>> s;
    pair<BinaryTreeNode*, bool> cur = make_pair(root, true);
    while (cur.first != NULL || !s.empty()) {
        //沿左子树一直往下搜索，直至出现没有左子树的结点
        while (cur.first != NULL) {
            s.push(cur);
            cur = make_pair(cur.first->m_pLeft, true);
        }
        if (!s.empty()) {
            //表示是第一次出现在栈顶
            if (s.top().second == true) {
                s.top().second = false;
                cur = make_pair(s.top().first->m_pRight, true); //将当前节点的右节点入栈
            }
            else {
                // 第二次出现在栈顶 
                cout << s.top().first->m_key << " ";
                s.pop();
            }
        }
    }
}
