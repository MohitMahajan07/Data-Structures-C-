/*
    Q.  Deleting all the occurance of key from DLL.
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

Node* removeKey(Node* head, int key)
{
    Node* temp = head;
    while(temp != NULL)
    {
        if(temp -> val == key)
        {
            if(temp == head) head = head -> next;
            Node* preNode = temp -> back;
            Node* nextNode = temp -> next;
            if(preNode) preNode -> next = nextNode;
            if(nextNode) nextNode -> back = preNode;
            delete(temp);
            temp = nextNode;
        }
        else temp = temp -> next;
    }
    return head;
}

int main()
{
    vector <int> arr = {5,1,2,3,5,6,5,7,5,3,5};
    Node* head = convert(arr);
    head = removeKey(head, 5);
    traverse(head);
    return 0;
}