/*
    Q.  Given the root of a binary tree, return the zigzag level order traversal of its nodes' values. 
        (i.e., from left to right, then right to left for the next level and alternate between).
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

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) 
    {
        vector<vector<int>> ans;

        if(root == NULL) return ans;
        bool L2R = true;
        queue<TreeNode*> q;
        q.push(root);
        
        while(!q.empty())
        {
            vector <int> lev;
            int n = q.size();
            
            for(int i = 0; i < n; i++)
            {
                TreeNode* node = q.front();
                q.pop();
                
                if(node -> left) q.push(node -> left);
                if(node -> right) q.push(node -> right);
                
                lev.push_back(node -> val);
            }
            if(L2R) ans.push_back(lev);
            else
            {
                reverse(lev.begin(), lev.end());
                ans.push_back(lev);
            }
            L2R = !L2R;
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
    vector<vector<int>> result = ob.zigzagLevelOrder(root);

    cout << "LevelOrder Traversal: " << endl;
    for(auto val : result)
    {
        for(int i = 0; i < val.size(); i++)
        {
            cout << val[i] << " ";
        }
        cout << endl;
    } 
    return 0;
}