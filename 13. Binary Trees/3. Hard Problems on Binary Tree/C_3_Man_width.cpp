/*
    Q.  Given the root of a binary tree, return the maximum width of the given tree.
        The maximum width of a tree is the maximum width among all levels.
        The width of one level is defined as the length between the end-nodes (the leftmost and rightmost non-null nodes), 
        where the null nodes between the end-nodes that would be present in a complete binary tree extending down to that level are also 
        counted into the length calculation.
        It is guaranteed that the answer will in the range of a 32-bit signed integer.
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
    int widthOfBinaryTree(TreeNode* root) 
    {
        if (!root) {
            return 0;
        }
        long long ans = 0;
        queue<pair<TreeNode*, long long>> q;
        q.push({root, 0});
        while (!q.empty()) {
            int size = q.size();
            long long mmin = q.front().second;
            long long first, last;
            for (int i = 0; i < size; i++) {
                int cur_id = q.front().second - mmin;
                TreeNode* node = q.front().first;
                q.pop();
                if (i == 0) {
                    first = cur_id;
                }
                if (i == size - 1) {
                    last = cur_id;
                }
                if (node->left) {
                    q.push({node->left, (long long)cur_id * 2 + 1});
                }
                if (node->right) {
                    q.push({node->right, (long long)cur_id * 2 + 2});
                }
            }
            ans = max(ans, last - first + 1);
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
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    cout << "Width is : " << ob.widthOfBinaryTree(root);
    return 0;
}