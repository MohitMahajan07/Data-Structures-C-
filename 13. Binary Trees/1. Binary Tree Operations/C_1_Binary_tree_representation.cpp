#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int val;
    Node* left;
    Node* right;

    Node (int x, Node* l, Node* r)
    {
        val = x;
        left = l;
        right = r;
    }
    Node (int x)
    {
        val = x;
        left = NULL;
        right = NULL;
    }
};

int main()
{
    Node* root = new Node(1);
    root -> left = new Node(2);
    root -> right = new Node(3);

    cout << root -> val << " " << root -> left -> val << " " << root -> right -> val;
    return 0;
}