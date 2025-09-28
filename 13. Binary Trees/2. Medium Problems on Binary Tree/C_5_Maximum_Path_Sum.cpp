/*
    Q.  A path in a binary tree is a sequence of nodes where each pair of adjacent nodes in the sequence has an 
        edge connecting them. A node can only appear in the sequence at most once. Note that the path does not 
        need to pass through the root.
        The path sum of a path is the sum of the node's values in the path.
        Given the root of a binary tree, return the maximum path sum of any non-empty path.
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
    int maxPathDown(TreeNode* root, int& maxi)
    {
        if(root == NULL) return 0;
        int l = max(0, maxPathDown(root -> left, maxi));
        int r = max(0, maxPathDown(root -> right, maxi));

        maxi = max(maxi, l+r+root -> val);
        return root -> val + max(l, r);
    }

    int maxPathSum(TreeNode* root) 
    {
        int ans = INT_MIN;
        maxPathDown(root, ans);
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
    cout << "Maximum path sum is : " << ob.maxPathSum(root);
    return 0;
}