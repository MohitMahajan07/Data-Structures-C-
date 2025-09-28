/*
    Q.  Given a Binary Tree, return its Top View. The Top View of a Binary Tree is the set of nodes visible when we 
        see the tree from the top.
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
    vector<int> topView(TreeNode* root)
    {
        vector<int> ans;
        if(root == NULL) return ans;
        queue<pair<TreeNode*, int>> q;
        map<int, int> mp;
        q.push({root, 0});
        while(!q.empty())
        {
            auto it = q.front();
            q.pop();
            TreeNode* node = it.first;
            int line = it.second;
            if(mp.find(line) == mp.end()) mp[line] = node -> val;
            if(node -> left) q.push({node -> left, line-1});
            if(node -> right) q.push({node -> right, line+1});
        }
        for(auto a : mp) ans.push_back(a.second);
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
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<int> result = ob.topView(root);

    cout << "Top View: ";
    for(int val : result)  cout << val << " "; 
    cout << endl;

    return 0;
}