/*
    Inserting a Node in a Doubly LinkedList.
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

Node* InsertBeforeK(Node* head, int k, int el)
{
    if(k == 1)
    {
        Node* newNode = new Node(el, head, nullptr);
        head -> back = newNode;
        return newNode;
    }

    int cnt = 0;
    Node* temp = head;
    while(temp != NULL) 
    {
        cnt++;
        if(cnt == k) break;
        temp = temp -> next;
    }
    Node* prev = temp -> back;
    Node* newNode = new Node(el, temp, prev);
    prev -> next = newNode;
    temp -> back = newNode;
    return head;
}

int main()
{
    vector <int> arr = {1,2,3,4,5,6,7};
    Node* head = convert(arr);
    head = InsertBeforeK(head, 7, 10);
    Node* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }
    return 0;
}