/*
    Q.  Given the head of a linked list, remove the nth node from the end of the list and return its head.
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
    ListNode* removeNthFromEnd(ListNode* head, int n) 
    {
        ListNode* fast = head;
        ListNode* slow = head;
        for(int i = 0; i < n; i++) fast = fast -> next;
        if(fast == NULL)
        {
            ListNode* temp = head;
            head = head -> next;
            delete(temp);
            return head;
        }
        while(fast -> next != NULL)
        {
            slow = slow -> next;
            fast = fast -> next;
        }
        ListNode* temp = slow -> next;
        slow -> next = slow -> next -> next;
        delete(temp);
        return head;
    }
};

int main()
{
    return 0;
}