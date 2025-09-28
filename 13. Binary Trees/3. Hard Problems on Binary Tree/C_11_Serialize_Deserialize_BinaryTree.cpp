/*
    Q.  Serialization is the process of converting a data structure or object into a sequence of bits so that 
        it can be stored in a file or memory buffer, or transmitted across a network connection link to be reconstructed 
        later in the same or another computer environment.
        Design an algorithm to serialize and deserialize a binary tree. There is no restriction on how your 
        serialization/deserialization algorithm should work. You just need to ensure that a binary tree can be serialized to 
        a string and this string can be deserialized to the original tree structure.
        Clarification: The input/output format is the same as how LeetCode serializes a binary tree. You do not necessarily 
        need to follow this format, so please be creative and come up with different approaches yourself.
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

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) 
    {
        if(root == NULL) return "";

        string ans = "";
        queue<TreeNode*> qu;
        qu.push(root);
        while(!qu.empty())
        {
            TreeNode* node = qu.front();
            qu.pop();

            if(node == NULL) ans += "#,";
            else ans += to_string(node -> val) + ",";
            if(node)
            {
                qu.push(node -> left);
                qu.push(node -> right);
            }
        }
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) 
    {
        if(data.size() == 0) return NULL;
        string str;
        stringstream s(data);
        getline(s, str, ',');
        TreeNode* root = new TreeNode(stoi(str));
        queue <TreeNode*> qu;
        qu.push(root);
        while(!qu.empty())
        {
            TreeNode* node = qu.front();
            qu.pop();

            getline(s, str, ',');
            if(str == "#") node -> left = NULL;
            else
            {
                TreeNode* leftN = new TreeNode(stoi(str));
                node -> left = leftN;
                qu.push(leftN);
            }

            getline(s, str, ',');
            if(str == "#") node -> right = NULL;
            else
            {
                TreeNode* rightN = new TreeNode(stoi(str));
                node -> right = rightN;
                qu.push(rightN);
            }
        }
        return root;
    }
};

int main()
{
    Solution ob;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    // root->left->left = new TreeNode(4);
    // root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    string st = ob.serialize(root);
    cout << "Serialized Tree : " << st << endl;

    root = ob.deserialize(st);
    cout << "Deserialize Tree : " << root -> val;
    return 0;
}