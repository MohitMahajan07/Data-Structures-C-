/*
    Creating a Node using a struct data structure
*/

#include <bits/stdc++.h>
using namespace std;

struct Node
{
    public :
    int val;
    Node* next;

    Node(int x, Node* n)
    {
        val = x;
        next = n;
    }
    Node(int x)
    {
        val = x;
        next = nullptr;
    }
};

int main()
{
    Node* y = new Node(20);
    cout << y -> val;
    return 0;
}