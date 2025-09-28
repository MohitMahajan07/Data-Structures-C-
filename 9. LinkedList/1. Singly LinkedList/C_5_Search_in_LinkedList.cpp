/*
    Searching in a LinkedList.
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

bool searching(Node* head, int tar)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        if(temp -> val == tar) return true;
        temp = temp -> next;
    }
    return false;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6,7};
    Node* head = convert(arr);

    cout << (searching(head, 125) ? "yes" : "no");
    return 0;
}