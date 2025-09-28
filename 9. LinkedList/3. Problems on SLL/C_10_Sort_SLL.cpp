/*
    Q.  Given the head of a linked list, return the list after sorting it in ascending order.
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

    ListNode* findMiddle(ListNode* head)
    {
        ListNode* slow = head;
        ListNode* fast = head -> next;

        while(fast != NULL && fast -> next != NULL)
        {
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        return slow;
    }

    ListNode* mergList(ListNode* left, ListNode* right)
    {
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        while(left != NULL && right != NULL)
        {
            if(left -> val < right -> val)
            {
                temp -> next = left;
                temp = left;
                left = left -> next;
            }
            else 
            {
                temp -> next = right;
                temp = right;
                right = right -> next;
            }
        }

        if(left) temp -> next = left;
        else temp -> next = right;

        return dummy -> next;
    }

    ListNode* MergSort(ListNode* head)
    {
        if(head == NULL || head -> next == NULL) return head;

        ListNode* mid =  findMiddle(head);
        ListNode* leftHead = head;
        ListNode* rightHead = mid -> next;
        mid -> next = nullptr;

        leftHead = MergSort(leftHead);
        rightHead = MergSort(rightHead);

        return mergList(leftHead, rightHead);
    }
    ListNode* sortList(ListNode* head) 
    {
        return MergSort(head);
    }
};

int main()
{
    return 0;
}