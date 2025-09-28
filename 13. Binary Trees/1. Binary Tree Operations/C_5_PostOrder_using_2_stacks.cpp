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
    vector<int> postOrder_using_2_stacks(TreeNode* root)
    {
        vector<int> ans;
        if(root == NULL) return ans;
        stack<TreeNode*> st1, st2;
        st1.push(root);
        while(!st1.empty())
        {
            root = st1.top();
            st1.pop();
            st2.push(root);
            if(root -> left) st1.push(root -> left);
            if(root -> right) st1.push(root -> right);
        }

        while(!st2.empty())
        {
            ans.push_back(st2.top() -> val);
            st2.pop();
        }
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
    vector<int> result = ob.postOrder_using_2_stacks(root);

    cout << "PostSOrder Traversal: ";
    for(int val : result)  cout << val << " "; 
    cout << endl;

    return 0;
}