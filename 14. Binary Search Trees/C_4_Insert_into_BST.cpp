/*
    Q.  You are given the root node of a binary search tree (BST) and a value to insert into the tree. Return the root node of the BST 
        after the insertion. It is guaranteed that the new value does not exist in the original BST.
        Notice that there may exist multiple valid ways for the insertion, as long as the tree remains a BST after insertion. You can 
        return any of them.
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
    TreeNode* insertIntoBST(TreeNode* root, int val) 
    {
        if(root == NULL) return new TreeNode(val);
        TreeNode *cur = root;
        while(true)
        {
            if(cur -> val <= val)
            {
                if(cur -> right != NULL) cur = cur -> right;
                else 
                {
                    cur -> right = new TreeNode(val);
                    break;
                }
            }
            else
            {
                if(cur -> left != NULL) cur = cur -> left;
                else
                {
                    cur -> left = new TreeNode(val);
                    break;
                }
            }
        }
        return root;
    }

    void inOrder(TreeNode* root, vector  <int>& arr)
    {
        if(root == NULL) return;
        inOrder(root -> left, arr);
        arr.push_back(root -> val);
        inOrder(root -> right, arr);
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
    root->right->right = new TreeNode(8);

    root = ob.insertIntoBST(root, 7);
    vector <int> ans;
    ob.inOrder(root, ans);

    for(int i = 0; i < ans.size(); i++) cout << ans[i] << " ";

    return 0;
}