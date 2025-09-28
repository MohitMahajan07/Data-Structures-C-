/*
    Q.  You are given two non-empty linked lists representing two non-negative integers. 
        The digits are stored in reverse order, and each of their nodes contains a single digit. 
        Add the two numbers and return the sum as a linked list.
        You may assume the two numbers do not contain any leading zero, except the number 0 itself.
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

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* list1, ListNode* list2) 
    {
        ListNode* l1 = list1;
        ListNode* l2 = list2;
        ListNode* dummy = new ListNode(-1);
        ListNode* curr = dummy;
        int carry = 0;
        while(l1 != NULL || l2 != NULL)
        {
            int sum = carry;
            if(l1) sum += l1 -> val; 
            if(l2) sum += l2 -> val;

            ListNode* newNode = new ListNode(sum % 10);
            carry = sum / 10;

            curr -> next = newNode;
            curr = curr -> next;

            if(l1) l1 = l1 -> next;
            if(l2) l2 = l2 -> next;
        }
        if(carry)
        {
            ListNode* c = new ListNode(carry);
            curr -> next = c;
        }
        return dummy -> next;
    }
};

int main()
{
    return 0;
}