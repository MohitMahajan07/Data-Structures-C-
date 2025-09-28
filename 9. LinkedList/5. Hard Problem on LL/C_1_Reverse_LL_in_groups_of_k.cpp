/*
    Q.  Given the head of a linked list, reverse the nodes of the list k at a time, and return the modified list.
        k is a positive integer and is less than or equal to the length of the linked list. If the number of nodes is 
        not a multiple of k then left-out nodes, in the end, should remain as it is.
        You may not alter the values in the list's nodes, only nodes themselves may be changed.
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
        k -= 1;
        while (temp != NULL && k > 0) 
        {
            k--;
            temp = temp -> next;
        }
        return temp;
    }

    ListNode* reverseLL(ListNode* head)
    {
        ListNode* pre = NULL;
        ListNode* temp = head;
        while(temp != NULL)
        {
            ListNode* front = temp -> next;
            temp -> next = pre;
            pre = temp;
            temp = front;
        }
        return pre;
    }

    ListNode* reverseKGroup(ListNode* head, int k) 
    {
        ListNode* temp = head;
        ListNode* preNode = NULL;
        while(temp != NULL)
        {
            ListNode* kNode = find(temp, k);
            if(kNode == NULL)
            {
                if(preNode) preNode -> next = temp;
                break;
            }
            ListNode* nextNode = kNode -> next;
            kNode -> next = NULL;
            reverseLL(temp);
            if(temp == head) head = kNode;
            else preNode -> next = kNode;

            preNode = temp;
            temp = nextNode;
        }
        return head;
    }
};

int main()
{
    return 0;
}