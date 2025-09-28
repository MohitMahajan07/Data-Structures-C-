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

Node* reverseLL(Node* head)
{
    Node* pre = NULL;
    Node* temp = head;
    while(temp != NULL)
    {
        Node* front = temp -> next;
        temp -> next = pre;
        pre = temp;
        temp = front;
    }
    return pre;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6};
    cout << "Oroginal Linked List :" << endl;
    Node* head = convert(arr);
    traverse(head);

    cout << endl;
    cout << "Reversed Linked List :" << endl;
    Node* newhead = reverseLL(head);
    traverse(newhead);
    return 0;
}