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
    void inorder(TreeNode *root, int &count, int k, int &answer)
    {
        if (root == nullptr)
        {
            return;
        }
        inorder(root->left, count, k, answer);
        if (count == k)
        {
            return;
        }
        count++;
        if (count == k)
        {
            answer = root->val;
            return;
        }
        inorder(root->right, count, k, answer);
    }
    int kthSmallest(TreeNode *root, int k)
    {
        int count = 0;
        int answer = 0;
        inorder(root, count, k, answer);
        return answer;
    }
};