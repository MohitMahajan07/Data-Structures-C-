/*
    Q.  You are given the root of a binary search tree (BST) and an integer val.
        Find the node in the BST that the node's value equals val and return the subtree rooted with that node. If such a node does 
        not exist, return null.  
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

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) 
    {
        while(root != NULL && root -> val != val)
        {
            root = (val < root -> val) ? root -> left : root -> right;
        }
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

    TreeNode* search = ob.searchBST(root, 9);
    (search != NULL) ? cout << "Found" : cout << "Not Found";
    return 0;
}