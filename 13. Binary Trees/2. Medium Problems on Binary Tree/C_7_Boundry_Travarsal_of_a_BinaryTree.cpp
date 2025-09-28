/*
    Q.  Given a Binary Tree, perform the boundary traversal of the tree. The boundary traversal is the process of visiting 
        the boundary nodes of the binary tree in the anticlockwise direction, starting from the root.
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
    bool isLeaf(TreeNode* root) 
    {
        return !root->left && !root->right;
    }

    void addLeft(TreeNode* root, vector<int> &ans)
    {
        TreeNode* temp = root->left;
        while(temp)
        {
            if(!isLeaf(temp)) ans.push_back(temp -> val);
            if(temp -> left) temp = temp -> left;
            else temp = temp -> right;
        }
    }

    void addLeaf(TreeNode* root, vector<int> &ans)
    {
        if(root == NULL) return;
        if(isLeaf(root))ans.push_back(root -> val);
        addLeaf(root -> left, ans);
        addLeaf(root -> right, ans);
    }

    void addRight(TreeNode* root, vector<int> &ans)
    {
        TreeNode* curr = root->right;
        vector<int> temp;
        while (curr) 
        {
            if (!isLeaf(curr)) temp.push_back(curr->val);
            if (curr->right) curr = curr->right;
            else curr = curr->left;
        }
        for (int i = temp.size() - 1; i >= 0; --i) ans.push_back(temp[i]);
    }

    vector<int> boundryTravarsal(TreeNode* root)
    {
        vector<int> ans;
        if (!isLeaf(root)) ans.push_back(root->val);
        addLeft(root, ans);
        addLeaf(root, ans);
        addRight(root, ans);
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

    vector<int> result = ob.boundryTravarsal(root);

    cout << "Boundry Traversal: ";
    for(int val : result)  cout << val << " "; 
    cout << endl;

    return 0;
}