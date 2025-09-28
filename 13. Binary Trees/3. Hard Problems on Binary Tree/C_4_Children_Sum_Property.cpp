/*
    Q.  Given a Binary Tree, convert the value of its nodes to follow the Children Sum Property. The Children Sum Property in 
        a binary tree states that for every node, the sum of its children's values (if they exist) should be equal to the node's
        value. If a child is missing, it is considered as having a value of 0.
        Note:
            The node values can be increased by any positive integer any number of times, but decrementing any node value is not allowed.
            A value for a NULL node can be assumed as 0.
            We cannot change the structure of the given binary tree.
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
    void reOrder(TreeNode *root)
    {
        if(root == NULL) return;

        int childSum = 0;
        if(root -> left) childSum += root -> left -> val;
        if(root -> right) childSum += root -> right -> val;

        if(childSum >= root -> val) root -> val = childSum;
        else if(root -> left) root -> left -> val = root -> val;
        else if(root -> right) root -> right -> val = root -> val;

        reOrder(root -> left);
        reOrder(root -> right);

        int t = 0;
        
        if(root -> left) t += root -> left -> val;
        if(root -> right) t += root -> right -> val;
        if(root -> left or root -> right) root -> val = t ;
    }
};

class Traverse
{
public:
    void preOrder(TreeNode* root, vector  <int>& arr)
    {
        if(root == NULL) return;
        arr.push_back(root -> val);
        preOrder(root -> left, arr);
        preOrder(root -> right, arr);
    }

    vector<int> preorderTraversal(TreeNode* root) 
    {
        vector <int> ans;
        preOrder(root, ans);
        return ans;
    }
};

int main()
{
    Solution ob;
    Traverse tra;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    
    vector<int> trav = tra.preorderTraversal(root);
    cout << "PreOrder : ";
    for(int a : trav) cout << a << " ";
    cout << endl;
    
    ob.reOrder(root);

    vector<int> retrav = tra.preorderTraversal(root);
    cout << "PreOrder : ";
    for(int a : retrav) cout << a << " ";
    cout << endl;
    return 0;
}