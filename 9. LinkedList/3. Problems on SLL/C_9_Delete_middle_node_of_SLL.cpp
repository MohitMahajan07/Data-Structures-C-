/*
    Q.  You are given the head of a linked list. Delete the middle node, and return the head of the modified linked list.
        The middle node of a linked list of size n is the ⌊n / 2⌋th node from the start using 0-based indexing, where ⌊x⌋ 
        denotes the largest integer less than or equal to x.
        For n = 1, 2, 3, 4, and 5, the middle nodes are 0, 1, 1, 2, and 2, respectively.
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
    ListNode* deleteMiddle(ListNode* head) 
    {
        if(head == NULL || head -> next == NULL) return NULL;
        ListNode* fast = head -> next -> next;
        ListNode* slow = head;
        while(fast != NULL && fast -> next != NULL)
        {
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        slow -> next = slow -> next -> next;
        return head;
    }
};

int main()
{
    return 0;
}