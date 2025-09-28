/*
    Deleting a Node form a LinkedList.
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

Node* removeK(Node* head, int k)
{
    if(head == NULL) return head;
    if(head -> val == k) 
    {
        Node* temp = head;
        head = head -> next;
        free(temp);
        return head;
    }
    
    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL)
    {
        if(temp -> val == k)
        {
            prev -> next = prev -> next -> next;
            free(temp);
            break;
        }
        prev = temp;
        temp = temp -> next;
    }
    return head;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6,7};
    Node* head = convert(arr);
    head = removeK(head, 3);
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }
    return 0;
}