/*
    Deleting a Node from a Doubly LinkedList.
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

Node* removeK(Node* head, int k)
{
    if(head == NULL || head -> next == NULL) return NULL;
    
    int cnt = 0;
    Node* temp = head;
    while (temp != NULL)
    {
        cnt++;
        if(cnt == k) break;
        temp = temp -> next;
    }
    Node* prev = temp -> back;
    Node* front = temp -> next;

    // If Kth node is the only Node
    if(prev == NULL && front == NULL) return NULL;
    // If Kth node is head Node
    if(prev == NULL)
    {
        Node* temp1 = head;
        head = head -> next;
        head -> back = NULL;
        temp1 -> next = NULL;
        delete(temp1);
        return head;
    }
    // If Kth node is tail Node
    else if(front == NULL)
    {
        Node* last = temp -> back;
        last -> next = NULL;
        temp -> back = NULL;
        delete(temp);
        return head;
    }
    // If Kth node is middle Node
    else
    {
        prev -> next = temp -> next;
        front -> back = temp -> back;
        temp -> next = NULL;
        temp -> back = NULL;
        delete(temp);
        return head;
    }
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