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
    TreeNode* buildTree(vector<int>& arr)
    {
        TreeNode* root = new TreeNode(arr[0]);
        queue <TreeNode*> qu;
        qu.push(root);
        for(int i = 1; i < arr.size(); i++)
        {
            TreeNode* node = qu.front();
            qu.pop();

            TreeNode* leftN = new TreeNode(arr[i]);
            node -> left = leftN;
            qu.push(leftN);
            i++;
            
            TreeNode* rightN = new TreeNode(arr[i]);
            node -> right = rightN;
            qu.push(rightN);
        }
        return root;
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
    vector <int> arr = {1,2,3,4,5,6,7};
    TreeNode* root = ob.buildTree(arr);

    vector<int> trav = tra.preorderTraversal(root);
    cout << "PreOrder : ";
    for(int a : trav) cout << a << " ";

    return 0;
}