/*
    Q.  Given a Binary Tree and a reference to a root belonging to it. Return the path from the root node to the given leaf node.
        
        o No two nodes in the tree have the same data value.
        o It is assured that the given node is present and a path always exists.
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
    bool getPath(TreeNode *root, vector<int> &arr, int node)
    {
        if(root == NULL) return false;

        arr.push_back(root -> val);
        if(root -> val == node) return true;
        if(getPath(root -> left, arr, node) || getPath(root -> right, arr, node)) return true;

        arr.pop_back();
        return false;
    }
public:
    vector<int> findPath(TreeNode *root, int node)
    {
        vector<int> ans;
        if(root == NULL) return ans;
        getPath(root, ans, node);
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
    vector<int> ans = ob.findPath(root, 4);
    cout << "Path : ";
    for(int a : ans) cout << a << " ";
    return 0;
}