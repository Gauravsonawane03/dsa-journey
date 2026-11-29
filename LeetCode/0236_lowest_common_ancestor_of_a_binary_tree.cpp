#include <iostream>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution
{
public:
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        if (root == nullptr)
        {
            return nullptr;
        }
        if (root == p)
        {
            return p;
        }
        if (root == q)
        {
            return q;
        }
        TreeNode *left = lowestCommonAncestor(root->left, p, q);
        TreeNode *right = lowestCommonAncestor(root->right, p, q);
        if (left != nullptr && right != nullptr)
        {
            return root;
        }
        if (left != nullptr && right == nullptr)
        {
            return left;
        }
        if (right != nullptr && left == nullptr)
        {
            return right;
        }
        return nullptr;
    }
};