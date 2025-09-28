/*
    Q.  Given a Binary Search Tree and a key, return the floor of the given key in the Binary Search Tree.
        Floor of a value refers to the value of the largest node in the Binary Search Tree that is smaller than or equal to the given key.
        If the floor node does not exist, return nullptr. 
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
        int floor = -1;
        if(root == NULL) return floor;
        while(root)
        {
            if(root -> val == key)
            {
                floor = root -> val;
                return floor;
            }
            else if(key > root -> val) 
            {
                floor = root -> val;
                root = root -> right; 
            }
            else
            {
                root = root -> left;
            }
        }
        return floor;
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