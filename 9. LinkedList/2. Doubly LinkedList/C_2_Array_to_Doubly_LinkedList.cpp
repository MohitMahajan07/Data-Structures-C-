/*
    Creating a LinkedList using an array elements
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

Node* convert(vector <int> arr)
{
    Node* head = new Node(arr[0]);
    Node* pre = head;
    for(int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i], nullptr, pre);
        pre -> next = temp;
        pre = temp;
    }
    return head;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6};
    Node* head = convert(arr);

    cout << head -> val;
    return 0;
}