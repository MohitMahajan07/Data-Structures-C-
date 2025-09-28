/*
    Q.  Given the head of a linked list, determine the length of a loop present in the linked list; if not present, return 0.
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

    int leng(ListNode* fast, ListNode* slow)
    {
        int cnt = 0;
        while(fast != slow)
        {
            cnt++;
            fast = fast -> next;
        }
        return cnt;
    }

    int hasCycle(ListNode *head) 
    {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast -> next != NULL)
        {
            slow = slow -> next;
            fast = fast -> next -> next;
            if(slow == fast) return leng(fast, slow);
        }
        return 0;
    }
};

int main()
{
    return 0;
}