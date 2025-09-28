/*
    Q.  Given the head of a linked list, rotate the list to the right by k places.
*/

#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    public :
    int val;
    ListNode* next;

    ListNode(int x, ListNode* n)
    {
        val = x;
        next = n;
    }
    ListNode(int x)
    {
        val = x;
        next = nullptr;
    }
};

class Solution 
{
public:
    ListNode* find(ListNode* temp, int k)
    {
        int cnt = 1;
        while(temp != NULL)
        {
            if(cnt == k) return temp;
            cnt++;
            temp = temp -> next;
        }
        return temp;
    }

    ListNode* rotateRight(ListNode* head, int k) 
    {
        if(head == NULL || k == 0) return head;
        ListNode* tail = head;
        int len = 1;
        while(tail -> next != NULL)
        {
            len++;
            tail = tail -> next;
        }
        if(k % len == 0) return head;
        k = k % len;
        tail -> next = head;
        ListNode* kNode = find(head, len-k);
        ListNode* newHead = kNode -> next;
        kNode -> next = NULL;
        return newHead;
    }
};

int main()
{
    return 0;
}