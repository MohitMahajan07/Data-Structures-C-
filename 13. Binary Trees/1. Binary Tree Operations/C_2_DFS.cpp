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

class Preorder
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

class Inorder 
{
public:
    void inOrder(TreeNode* root, vector <int>& arr)
    {
        if(root == NULL) return;
        inOrder(root -> left, arr);
        arr.push_back(root -> val);
        inOrder(root -> right, arr);
    }

    vector<int> inorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        inOrder(root, ans);
        return ans;
    }
};

class Postorder 
{
public:
    void postOrder(TreeNode* root, vector <int>& arr)
    {
        if(root == NULL) return;
        postOrder(root -> left, arr);
        postOrder(root -> right, arr);
        arr.push_back(root -> val);
    }

    vector<int> postorderTraversal(TreeNode* root) 
    {
        vector<int> ans;
        postOrder(root, ans);
        return ans;
    }
};

int main()
{
    return 0;
}