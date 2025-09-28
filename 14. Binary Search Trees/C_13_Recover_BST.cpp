/*
    Q.  You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree were swapped by mistake.
        Recover the tree without changing its structure.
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
    TreeNode* prev;
    TreeNode* first;
    TreeNode* middle;
    TreeNode* last;

    void inOrder(TreeNode* root)
    {
        if(root == NULL) return;
        inOrder(root -> left);
        if(prev != NULL && prev -> val > root -> val)
        {
            if(first == NULL)
            {
                first = prev;
                middle = root;
            }
            else last = root;
        }
        prev = root;
        inOrder(root -> right);
    }

public:
    void recoverTree(TreeNode* root) 
    {
        first = middle = last = NULL;
        prev = new TreeNode(INT_MIN);
        inOrder(root);
        if(first && last) swap(first -> val, last -> val);
        else if(first && middle) swap(first -> val, middle -> val);
    }
};

class Inorder 
{
private:
    void inOrder(TreeNode* root, vector <int>& arr)
    {
        if(root == NULL) return;
        inOrder(root -> left, arr);
        arr.push_back(root -> val);
        inOrder(root -> right, arr);
    }

public:
    vector<int> inorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        inOrder(root, ans);
        return ans;
    }
};

int main()
{
    Solution sol;
    Inorder tra;
    TreeNode* root = new TreeNode(7);
    root->left = new TreeNode(2);
    root->right = new TreeNode(6);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(5);
    root->right->right = new TreeNode(4);

    vector <int> ans = tra.inorderTraversal(root);
    cout << "Original : ";
    for(int i = 0; i < ans.size(); i++) cout << ans[i] << " ";
    cout << endl;

    sol.recoverTree(root);
    ans = tra.inorderTraversal(root);
    cout << "Recovered : ";
    for(int i = 0; i < ans.size(); i++) cout << ans[i] << " ";

    return 0;
}