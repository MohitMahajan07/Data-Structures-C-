/*
    Q.  Given the root of a binary tree, determine if it is a valid binary search tree (BST).
        
        A valid BST is defined as follows:
            The left subtree of a node contains only nodes with keys less than the node's key.
            The right subtree of a node contains only nodes with keys greater than the node's key.
            Both the left and right subtrees must also be binary search trees.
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
private:
    bool validation(TreeNode* root, long minVal, long maxVal)
    {
        if(root == NULL) return true;
        if(root -> val <= minVal || root -> val >= maxVal) return false;
        return (validation(root -> left, minVal, root -> val) && validation(root -> right, root -> val, maxVal));
    }
public:
    bool isValidBST(TreeNode* root) 
    {
        return validation(root, LONG_MIN, LONG_MAX);
    }
};

int main()
{
    Solution ob;
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);

    (ob.isValidBST(root)) ? cout << "Valid BST" : cout << "Invalid BST";
    return 0;
}