/*
    Inserting a Node in a LinkedList.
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

Node* InsertK(Node* head, int k, int el)
{
    if(head == NULL) 
    {
        if(k == 1) return new Node(el);
        else return head;
    }

    if(k == 1) return new Node(el, head);
    
    int cnt = 0;
    Node* temp = head;
    while(temp != NULL)
    {
        cnt++;
        if(cnt == k - 1)
        {
            Node* x = new Node(el, temp -> next);
            temp -> next = x;
            break;
        }
        temp = temp -> next;
    }
    return head;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6,7};
    Node* head = convert(arr);
    head = InsertK(head, 3, 10);
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }
    return 0;
}