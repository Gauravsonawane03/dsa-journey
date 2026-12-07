#include <iostream>
using namespace std;
struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    TreeNode *findMin(TreeNode *node)
    {
        while (node->left != nullptr)
        {
            node = node->left;
        }
        return node;
    }
    TreeNode *deleteNode(TreeNode *root, int key)
    {
        if (root == nullptr)
        {
            return nullptr;
        }
        if (key < root->val)
        {
            root->left = deleteNode(root->left, key);
        }
        else if (key > root->val)
        {
            root->right = deleteNode(root->right, key);
        }
        else
        {
            if (root->left == nullptr && root->right == nullptr)
            {
                delete root;
                return nullptr;
            }
            if (root->left != nullptr && root->right == nullptr)
            {
                TreeNode *child = root->left;
                delete root;
                return child;
            }
            if (root->left == nullptr && root->right != nullptr)
            {
                TreeNode *childR = root->right;
                delete root;
                return childR;
            }
            if (root->left != nullptr && root->right != nullptr)
            {
                TreeNode *successor = findMin(root->right);
                root->val = successor->val;
                root->right = deleteNode(root->right, successor->val);
                return root;
            }
        }
        return root;
    }
};