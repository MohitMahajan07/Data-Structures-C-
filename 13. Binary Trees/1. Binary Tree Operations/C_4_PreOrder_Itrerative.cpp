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
    vector<int> preOrder(TreeNode* root)
    {
        vector<int> ans;
        if(root == NULL) return ans;
        stack <TreeNode*> st;
        st.push(root);
        while(!st.empty())
        {
            root = st.top();
            st.pop();
            ans.push_back(root -> val);
            if(root -> right) st.push(root -> right);
            if(root -> left) st.push(root -> left);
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
    vector<int> result = ob.preOrder(root);

    cout << "Preorder Traversal: ";
    for(int val : result)  cout << val << " "; 
    cout << endl;

    return 0;
}