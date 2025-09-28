/*
    Q.  Remove all the duplicates from a sorted DLL.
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

void traverse(Node* head)
{
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }
}

Node* removeDuplicates(Node* head)
{
    Node* temp = head;
    while(temp != NULL && temp -> next != NULL)
    {
        Node* nextNode = temp -> next;
        while(nextNode != NULL && nextNode -> val == temp -> val)
        {
            Node* dup = nextNode;
            nextNode = nextNode -> next;
            delete(dup);
        }
        temp -> next = nextNode;
        nextNode -> back = temp;
        temp = temp -> next;
    }
    return head;
}

int main()
{
    vector <int> arr = {1,1,2,2,3,3,4,4,5,5,6};
    Node* head = convert(arr);
    head = removeDuplicates(head);
    traverse(head);
    return 0;
}