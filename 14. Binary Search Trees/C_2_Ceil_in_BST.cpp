/*
    Q.  Given a Binary Search Tree and a key, return the ceiling of the given key in the Binary Search Tree.
        Ceiling of a value refers to the value of the smallest node in the Binary Search Tree that is greater than or equal to the given key.
        If the ceiling node does not exist, return nullptr.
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
    int ceil(TreeNode* root, int key) 
    {
        int ceil = -1;
        if(root == NULL) return ceil;
        while(root)
        {
            if(root -> val == key)
            {
                ceil = root -> right -> val;
                return ceil;
            }
            else if(key > root -> val) 
            {
                root = root -> right; 
            }
            else
            {
                ceil = root -> val;
                root = root -> left;
            }
        }
        return ceil;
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

    int key = 2;
    int search = ob.ceil(root, key);
    cout << "ceil of " << key << " : " << search;
    return 0;
}