/*
    Q.  Given the root of a binary tree, check whether it is a mirror of itself (i.e., symmetric around its center).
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
    bool isSymmetricUtil(TreeNode* root1, TreeNode* root2) 
    {
        if (root1 == NULL || root2 == NULL) return (root1 == root2);
        return (root1 -> val == root2 -> val)
            && isSymmetricUtil(root1->left, root2->right)
            && isSymmetricUtil(root1->right, root2->left);
    }
    
    bool isSymmetric(TreeNode* root) 
    {
        if (!root) return true;
        return isSymmetricUtil(root->left, root->right);
    }
};

int main()
{
    Solution ob;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(3);

    (ob.isSymmetric(root)) ? cout << "Symmetric" : cout << "NON-Symmetric";
    return 0;
}