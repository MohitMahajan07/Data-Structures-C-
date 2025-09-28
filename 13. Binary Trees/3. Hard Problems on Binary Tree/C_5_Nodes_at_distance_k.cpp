/*
    Q.  Given the root of a binary tree, the value of a target node target, and an integer k, return an array of the 
        values of all nodes that have a distance k from the target node.
        You can return the answer in any order.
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
    void markParents(unordered_map<TreeNode*, TreeNode*>&parent, TreeNode* root)
    {
        queue<TreeNode*> qu;
        qu.push(root);

        while(!qu.empty())
        {
            TreeNode* node = qu.front();
            qu.pop();
            if(node -> left)
            {
                parent[node -> left] = node;
                qu.push(node -> left);
            } 
            if(node -> right)
            {
                parent[node -> right] = node;
                qu.push(node -> right);
            }
        }
    }

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) 
    {
        unordered_map<TreeNode*, TreeNode*> parent;
        markParents(parent, root);

        queue<TreeNode*> qu;
        qu.push(target);

        unordered_map <TreeNode*, bool> visited;
        visited[target] = true;

        int curr_level = 0;
        while(!qu.empty())
        {
            if(curr_level++ == k) break;
            int size = qu.size();
            for(int i = 0; i < size; i++)
            {
                TreeNode* node = qu.front();
                qu.pop();
                if(node -> left && !visited[node -> left])
                {
                    visited[node -> left] = true;
                    qu.push(node -> left);
                }
                if(node -> right && !visited[node -> right])
                {
                    visited[node -> right] = true;
                    qu.push(node -> right);
                }
                if(parent[node] && !visited[parent[node]])
                {
                    visited[parent[node]] = true;
                    qu.push(parent[node]);
                }
            }
        }
        vector<int> ans;
        while(!qu.empty())
        {
            ans.push_back(qu.front() -> val);
            qu.pop();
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
    vector <int> arr = ob.distanceK(root, root->left->left , 1);
    for(int i : arr) cout << i << " ";
    return 0;
}