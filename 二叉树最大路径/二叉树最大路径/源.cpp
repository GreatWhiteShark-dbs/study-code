#include<iostream>
using namespace std;


 /*struct TreeNode {
     int val;
     struct TreeNode *left;
     struct TreeNode *right;
 };*/
 





int max = -9999999;

int A(struct TreeNode* root)   //二叉树根到叶最大路径
{
    int a;
    int b;
    if (root->left == NULL && root->right == NULL)   //左右都空
    {
        if (root->val < 0)   //如果路径小于0，放弃该路径
        {
            return 0;
        }
        return root->val;
    }
    if (root->left != NULL && root->right != NULL)    //左右不空
    {
        a = root->val + A(root->left);
        b = root->val + A(root->right);
        if (a > b)
        {
            if (a < 0)          //如果路径小于0，放弃该路径
            {
                a = 0;
            }
            return a;
        }
        else
        {
            if (b < 0)
            {
                b = 0;
            }
            return b;
        }
    }
    if (root->left != NULL && root->right == NULL)    //右空
    {
        a = root->val + A(root->left);
        if (a < 0)
        {
            a = 0;
        }
        return a;
    }
    if (root->left == NULL && root->right != NULL)   //左空
    {
        b = root->val + A(root->right);
        if (b < 0)
        {
            b = 0;
        }
        return b;
    }
    return 0;
}


void B(struct TreeNode* root)   //一个父节点的左右子节点到叶子节点的最大路径之和（一个节点的左右路径相连）
{
    if (root->left != NULL && root->right != NULL && A(root->left) + A(root->right) + root->val > max)//不空
    {
        max = A(root->left) + A(root->right) + root->val;
    }
    if (root->left != NULL && root->right == NULL && A(root->left) + root->val > max) //右空
    {
        max = A(root->left) + root->val;
    }
    if (root->left == NULL && root->right != NULL && A(root->right) + root->val > max) //左空
    {
        max = A(root->right) + root->val;
    }
    if (root->left == NULL && root->right == NULL && root->val > max) //左右都空
    {
        max = root->val;
    }
}

void C(struct TreeNode* root)   //遍历所有节点的最大路径
{
    if (root == NULL)
    {
        return;
    }
    B(root);
    C(root->left);
    C(root->right);
}

int maxPathSum(struct TreeNode* root)
{
    int n = 0;
    C(root);
    n = max;
    max = -9999999;
    return n;
}
