class Solution {
public:
    bool check(TreeNode* node1, TreeNode* node2) {
        //都为空
        if (!node1 && !node2) return true;
        //有一个不为空
        if ((!node1 && node2) || (node1 && !node2)) return false;
        //都不为空，但是val不同
        if (node1->val != node2->val)  return false;
        //都不为空，但是val相同，还要看这两棵树是否是镜像的，要分别看外侧和内侧
        bool outside = check(node1->left, node2->right);
        bool inside = check(node1->right, node2->left);
        return outside && inside;
    }

    bool isSymmetric(TreeNode* root) {
        if (!root)return true;
        return check(root->left, root->right);
    }
};