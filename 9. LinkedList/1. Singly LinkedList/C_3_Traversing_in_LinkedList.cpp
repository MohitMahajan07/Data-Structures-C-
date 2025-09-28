/*
    Traversing a LinkedList.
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

Node* convert(vector <int> arr)
{
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
    }
    return head;
}

void traverse(Node* head)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6};
    Node* head = convert(arr);

    traverse(head);
    return 0;
}