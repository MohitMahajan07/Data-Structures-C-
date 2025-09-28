/*
    Q.  Given the head of a singly linked list, return the middle node of the linked list.
        If there are two middle nodes, return the second middle node.

        Example : 
            Input: head = [1,2,3,4,5]
            Output: [3,4,5]
            Explanation: The middle node of the list is node 3.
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

Node* findMiddle(Node* head)
{
    Node* slow = head;
    Node* fast = head;
    
    while(fast != NULL && fast -> next != NULL)
    {
        slow = slow -> next;
        fast = fast -> next -> next;
    }
    return slow;
}

int main()
{
    vector <int> arr = {1,2,3,4,5};
    Node* head = convert(arr);

    Node* mid = findMiddle(head);
    cout << mid -> val;
    return 0;
}