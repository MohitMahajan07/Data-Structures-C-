/*
    Q.  Given the root of a binary tree, calculate the vertical order traversal of the binary tree.
        For each node at position (row, col), its left and right children will be at positions (row + 1, col - 1) and 
        (row + 1, col + 1) respectively. The root of the tree is at (0, 0).
        The vertical order traversal of a binary tree is a list of top-to-bottom orderings for each column index starting 
        from the leftmost column and ending on the rightmost column. There may be multiple nodes in the same row and same 
        column. In such a case, sort these nodes by their values.

        Return the vertical order traversal of the binary tree.
*/

#include <bits/stdc++.h>
using namespace std;

struct Node 
{
    int val;
    Node *left;
    Node *right;
    Node() : val(0), left(nullptr), right(nullptr) {}
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
    Node(int x, Node *left, Node *right) : val(x), left(left), right(right) {}
};

class Solution 
{
public:
    vector<vector<int>> findVertical(Node* root)
    {
        queue<pair<Node*, pair<int, int>>> todo;
        map<int, map<int, multiset<int>>> nodes;
        todo.push({root, {0, 0}});
        
        while(!todo.empty())
        {
            auto p = todo.front();
            todo.pop();
            Node* temp = p.first;
            int x = p.second.first;
            int y = p.second.second; 
            nodes[x][y].insert(temp->val);
            if(temp->left) todo.push({temp->left, {x-1, y+1}});
            if(temp->right) todo.push({temp->right, {x+1, y+1}});
        }

        vector<vector<int>> ans;

        for(auto p: nodes)
        {
            vector<int> col;
            for(auto q: p.second) col.insert(col.end(), q.second.begin(), q.second.end());
            ans.push_back(col);
        }

        return ans;
    }
};

int main() 
{
    Solution solution;

    Node* root = new Node(1);
    root->left = new Node(2);
    root->left->left = new Node(4);
    root->left->right = new Node(10);
    root->left->left->right = new Node(5);
    root->left->left->right->right = new Node(6);
    root->right = new Node(3);
    root->right->right = new Node(10);
    root->right->left = new Node(9);
    vector<vector<int>> result = solution.findVertical(root);
    cout << "Vertical Traversal: ";
    for(auto val : result)
    {
        for(int i = 0; i < val.size(); i++)cout << val[i] << " ";
        cout << endl;
    } 

    return 0;
}