/*
    Q.  Given the head of a singly linked list, group all the nodes with odd indices together followed by the nodes with 
        even indices, and return the reordered list.
        The first node is considered odd, and the second node is even, and so on.
        Note that the relative order inside both the even and odd groups should remain as it was in the input.
        You must solve the problem in O(1) extra space complexity and O(n) time complexity.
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
    ListNode* oddEvenList(ListNode* head) 
    {
        if(head == NULL || head -> next == NULL) return head;
        ListNode* odd = head;
        ListNode* even = head -> next;
        ListNode* evenHead = head -> next;

        while(even != NULL && even -> next != NULL)
        {
            odd -> next = odd -> next -> next;
            even -> next = even -> next -> next;
            odd = odd -> next;
            even = even -> next;
        }
        odd -> next = evenHead;
        return head;

    }
};

int main()
{
    return 0;
}