/*
    Reversing a DLL.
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

Node* Reverse(Node* head)
{
    if(head == NULL || head -> next == NULL) return head;

    Node* last = NULL;
    Node* curr = head;
    while(curr != NULL)
    {
        last = curr -> back;
        curr -> back = curr -> next;
        curr -> next = last;
        curr = curr -> back;
    }
    return last -> back;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6};
    Node* head = convert(arr);
    head = Reverse(head);
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }   
    return 0;
}