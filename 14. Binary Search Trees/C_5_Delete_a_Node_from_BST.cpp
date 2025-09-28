/*
    Q.  Given a root node reference of a BST and a key, delete the node with the given key in the BST. Return the root node reference 
        (possibly updated) of the BST.
        
        Basically, the deletion can be divided into two stages:
            Search for a node to remove.
            If the node is found, delete the node.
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
    TreeNode* helper(TreeNode* root)
    {
        if(root -> left == NULL) return root -> right;
        else if(root -> right == NULL) return root -> left;
        TreeNode* lastright = findLastRight(root -> left);
        lastright -> right =  root -> right;
        return root -> left;
    }
    TreeNode* findLastRight(TreeNode* root)
    {
        if(root -> right == NULL) return root;
        return findLastRight(root -> right);
    }

public:
    TreeNode* deleteNode(TreeNode* root, int key) 
    {
        if(root == NULL) return root;
        if(root -> val == key) return helper(root);
        TreeNode* dummy = root;
        while(root != NULL)
        {
            if(root -> val <= key)
            {
                if(root -> right != NULL && root -> right -> val == key)
                {
                    root -> right = helper(root -> right);
                    break;
                }
                else
                {
                    root = root -> right;
                }
            }
            else
            {
                if(root -> left != NULL && root -> left -> val == key)
                {
                    root -> left = helper(root -> left);
                    break;
                }
                else
                {
                    root = root -> left;
                }
            }
        }
        return dummy; 
    }

public:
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
    root->right->right = new TreeNode(7);

    root = ob.deleteNode(root, 2);
    vector <int> ans;
    ob.inOrder(root, ans);

    for(int i = 0; i < ans.size(); i++) cout << ans[i] << " ";

    return 0;
}