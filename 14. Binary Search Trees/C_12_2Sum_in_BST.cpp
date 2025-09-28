/*
    Q.  Given the root of a binary search tree and an integer k, return true if there exist two elements in the BST such that their sum 
        is equal to k, or false otherwise.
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

class BSTIterator 
{
private:
    stack <TreeNode*> st;
    bool reverse = true;
    void push_all(TreeNode* root)
    {
        while(root != NULL)
        {
            st.push(root);
            if(reverse == true) root = root -> right;
            else root = root -> left;
        }
    }

public:
    BSTIterator(TreeNode* root, bool isRev) 
    {
        reverse = isRev;
        push_all(root);
    }
    
    int next() 
    {
        TreeNode* node = st.top();
        st.pop();

        if(!reverse)push_all(node -> right);
        else push_all(node -> left);

        return node -> val;
    }
    
    bool hasNext() 
    {
        return (!st.empty());
    }
};

class Solution 
{
public:
    bool findTarget(TreeNode* root, int k) 
    {
        if(!root) return false;

        BSTIterator l(root, false);
        BSTIterator r(root, true);

        int left = l.next();
        int right = r.next();

        while(left < right)
        {
            if(left + right == k) return true;
            else if(left + right < k) left = l.next();
            else right = r.next();
        }
        return false;
    }
};

int main()
{
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(7);

    Solution ob;

    ob.findTarget(root, 13) ? cout << "Found" : cout << "Not Found" ;

    return 0;
}