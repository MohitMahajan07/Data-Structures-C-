/*
    Creating a Node using a struct data structure for Doubly LinkedList
*/

#include <bits/stdc++.h>
using namespace std;

struct Node
{
    public :
    int val;
    Node* next;
    Node* back;

    Node(int x, Node* n, Node* b)
    {
        val = x;
        next = n;
        back = b;
    }
    Node(int x)
    {
        val = x;
        next = nullptr;
        back = nullptr;
    }
};

int main()
{
    Node* y = new Node(20);
    cout << y -> val;
    return 0;
}