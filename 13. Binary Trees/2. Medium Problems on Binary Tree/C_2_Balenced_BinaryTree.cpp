/*
    Q.  Given a binary tree, determine if it is height-balanced
.
*/

#include <bits/stdc++.h>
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

    int check(TreeNode* root)
    {
        if(root == NULL) return 0;

        int l = check(root -> left);
        if(l == -1) return -1;
        int r = check(root -> right);
        if(r == -1) return -1;

        if(abs(l - r) > 1) return -1;
        return (1 + max(l, r));
    }

    bool isBalanced(TreeNode* root) 
    {
        return check(root) != -1;
    }
};

int main()
{
    Solution ob;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    (ob.isBalanced(root)) ? cout << "Balanced" : cout << "UnBalanced";
    return 0;
}