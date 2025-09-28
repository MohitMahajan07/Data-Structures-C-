/*
    Q.  Given the head of a linked list, return the node where the cycle begins. If there is no cycle, return null.
        There is a cycle in a linked list if there is some node in the list that can be reached again by continuously 
        following the next pointer. Internally, pos is used to denote the index of the node that tail's next pointer 
        is connected to (0-indexed). It is -1 if there is no cycle. Note that pos is not passed as a parameter.
        Do not modify the linked list.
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

    ListNode* findStart(ListNode* fast, ListNode* slow)
    {
        while(fast != slow)
        {
            fast = fast -> next;
            slow = slow -> next;
        }
        return slow;
    }

    ListNode* hasCycle(ListNode *head) 
    {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast -> next != NULL)
        {
            slow = slow -> next;
            fast = fast -> next -> next;
            if(slow == fast) 
            {
                slow = head;
                return findStart(fast, slow);
            }
        }
        return NULL;
    }
};

int main()
{
    return 0;
}