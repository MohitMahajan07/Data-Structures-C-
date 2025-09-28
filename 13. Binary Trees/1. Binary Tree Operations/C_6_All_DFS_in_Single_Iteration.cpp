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
    vector<int> allDfs(TreeNode* root, string s)
    {
        stack<pair<TreeNode*, int>> st;
        st.push({root, 1});
        vector<int> pre, in, post;
        if(root == NULL) return {};

        while(!st.empty())
        {
            auto node = st.top();
            st.pop();
            if(node.second == 1)
            {
                pre.push_back(node.first -> val);
                st.push({node.first, 2});
                if(node.first -> left) st.push({node.first -> left, 1});
            }
            else if(node.second == 2)
            {
                in.push_back(node.first -> val);
                st.push({node.first, 3});
                if(node.first -> right) st.push({node.first -> right, 1});
            }
            else
            {
                post.push_back(node.first -> val);
            }
        }

        if(s == "pre") return pre;
        if(s == "in") return in;
        if(s == "post") return post;
        return {};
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
    vector<int> result = ob.allDfs(root, "in");

    cout << "Traversal: ";
    for(int val : result)  cout << val << " "; 
    cout << endl;
    return 0;
}