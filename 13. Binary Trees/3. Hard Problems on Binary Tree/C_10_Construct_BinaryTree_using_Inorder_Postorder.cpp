/*
    Q.  Given two integer arrays inorder and postorder where inorder is the inorder traversal of a binary 
        tree and postorder is the postorder traversal of the same tree, construct and return the binary tree.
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
private:
    TreeNode* build(vector<int>& postOrder, int ps, int pe, vector<int>& inOrder, int is, int ie, unordered_map<int, int>& inMp)
    {
        if(ps > pe || is > ie) return NULL;

        TreeNode* root = new  TreeNode(postOrder[pe]);
        int in_root = inMp[root -> val];
        int remaining = in_root - is;
        root -> left = build(postOrder, ps, ps+remaining-1, inOrder, is, in_root-1, inMp);
        root -> right = build(postOrder, ps+remaining, pe-1, inOrder, in_root+1, ie, inMp);
        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) 
    {
        unordered_map<int, int> mp;
        for(int i = 0; i < inorder.size(); i++) mp[inorder[i]] = i;
        TreeNode* root = build(postorder, 0, postorder.size()-1, inorder, 0, inorder.size()-1, mp);
        return root;
    }
};

int main()
{
    Solution ob;
    vector<int> post = {9,15,7,20,3};
    vector<int> in = {9,3,15,20,7};

    TreeNode* root = ob.buildTree(in, post);

    cout << root -> val;
    return 0;
}