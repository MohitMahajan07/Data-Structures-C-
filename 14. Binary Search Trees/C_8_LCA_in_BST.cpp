/*
    Q.  Given a binary search tree (BST), find the lowest common ancestor (LCA) node of two given nodes in the BST.
        According to the definition of LCA : “The lowest common ancestor is defined between two nodes p and q as the lowest node in T 
        that has both p and q as descendants (where we allow a node to be a descendant of itself).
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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) 
    {
        if(root == NULL) return root;
        int cur = root -> val;
        if(cur < p->val && cur < q->val) return lowestCommonAncestor(root -> right, p, q);
        if(cur > p->val && cur > q->val) return lowestCommonAncestor(root -> left, p, q);
        return root;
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
    
    cout << "Lowest Common Ancestor is : " << ob.lowestCommonAncestor(root, root->left->left, root->left->right) -> val;
    return 0;
}