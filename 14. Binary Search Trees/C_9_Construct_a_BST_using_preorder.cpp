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

class Solution {
private:
    TreeNode* build(vector<int>& preOrder, int preStart, int preEnd, vector<int>& inOrder, int inStart, int inEnd, unordered_map<int, int>& inMp)
    {
        if(preStart > preEnd || inStart > inEnd) return NULL;

        TreeNode* root = new  TreeNode(preOrder[preStart]);
        int in_root = inMp[root -> val];
        int remaining = in_root - inStart;
        root -> left = build(preOrder, preStart+1, preStart+remaining,inOrder, inStart, in_root-1, inMp);
        root -> right = build(preOrder, preStart+remaining+1, preEnd, inOrder, in_root+1, inEnd, inMp);
        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) 
    {
        unordered_map<int, int> mp;
        for(int i = 0; i < inorder.size(); i++) mp[inorder[i]] = i;
        TreeNode* root = build(preorder, 0, preorder.size()-1, inorder, 0, inorder.size()-1, mp);
        return root;
    }

public:
    TreeNode* bstFromPreorder(vector<int>& preorder) 
    {
        vector <int> inorder = preorder;
        sort(inorder.begin(), inorder.end());
        TreeNode* root = buildTree(preorder, inorder);
        return root;
    }
};

int main()
{
    Solution ob;
    vector <int> preorder = {4,2,1,3,6,5,8,7};
    TreeNode* root = ob.bstFromPreorder(preorder);
    cout << root -> val;

    return 0;
}