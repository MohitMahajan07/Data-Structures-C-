/*
    Q.  Find the maximum Time to burn a Binary tree from a give node.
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
    int findMaxDistance(TreeNode* root, unordered_map <TreeNode*, TreeNode*> &parents, TreeNode* start)
    {
        int time = 0;
        unordered_map<TreeNode*, bool> visited;
        queue <TreeNode*> qu;
        qu.push(start);
        visited[start] = true;
        while(!qu.empty())
        {   
            bool flag = false;
            int size = qu.size();
            for(int i = 0; i < size; i++)
            {
                TreeNode* node = qu.front();
                qu.pop();

                if(node -> left && !visited[node -> left])
                {
                    flag = true;
                    visited[node -> left] = true;
                    qu.push(node -> left);
                }
                if(node -> right && !visited[node -> right])
                {
                    flag = true;
                    visited[node -> right] = true;
                    qu.push(node -> right);
                }
                if(parents[node] && !visited[parents[node]])
                {
                    flag = true;
                    visited[parents[node]] = true;
                    qu.push(parents[node]);
                }
            }
            if(flag) time++;
        }
        return time;
    }

private:
    TreeNode* mapParents(TreeNode* root, unordered_map <TreeNode*, TreeNode*> &parents, int n)
    {
        TreeNode* result;
        queue<TreeNode*> qu;
        qu.push(root);
        while(!qu.empty())
        {
            TreeNode* node = qu.front();
            qu.pop();
            if(node -> val == n) result = node;
            if(node -> left)
            {
                parents[node -> left] = node;
                qu.push(node -> left);
            }
            if(node -> right)
            {
                parents[node -> right] = node;
                qu.push(node -> right);
            }
        }
        return result;
    }

public:
    int burnTree(TreeNode* root, int node)
    {
        unordered_map <TreeNode*, TreeNode*> mpp;
        TreeNode* start = mapParents(root, mpp, node);
        return findMaxDistance(root, mpp, start);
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

    cout << ob.burnTree(root, 4);
    return 0;
}