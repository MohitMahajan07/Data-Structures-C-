/*
    Q.  Given the root of a binary search tree, and an integer k, return the kth smallest value (1-indexed) of all the values of the nodes in the tree.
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
    void inOrder(TreeNode* root, vector <int> &arr)
    {
        if(root == NULL) return;
        inOrder(root -> left, arr);
        arr.push_back(root -> val);
        inOrder(root -> right, arr);
    }

public:
    int kthSmallest(TreeNode* root, int k) 
    {
        vector <int> in;
        inOrder(root, in);
        return in[k-1];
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

    cout << ob.kthSmallest(root, 4);
    return 0;
}