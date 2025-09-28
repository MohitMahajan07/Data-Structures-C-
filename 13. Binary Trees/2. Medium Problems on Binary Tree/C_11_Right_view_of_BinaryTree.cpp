/*
    Q.  Given the root of a binary tree, imagine yourself standing on the right side of it, return the values of the 
        nodes you can see ordered from top to bottom.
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
    void func(TreeNode* root, vector<int> &ans, int lev)
    {
        if(root == NULL) return;
        if(lev == ans.size()) ans.push_back(root -> val);
        func(root -> right, ans, lev+1);
        func(root -> left, ans, lev+1);
    }

    vector<int> rightSideView(TreeNode* root) 
    {
        vector<int> ans;
        func(root, ans, 0);
        return ans;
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
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<int> result = ob.rightSideView(root);

    cout << "Right View: ";
    for(int val : result)  cout << val << " "; 
    cout << endl;
    
    return 0;
}