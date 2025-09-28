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
    ListNode* sorting(ListNode* head)
    {
        ListNode* zeroHead = new ListNode(-1);
        ListNode* oneHead = new ListNode(-1);
        ListNode* twoHead = new ListNode(-1);

        ListNode* zero = zeroHead;
        ListNode* one = oneHead;
        ListNode* two = twoHead;
        ListNode* temp = head;

        while(temp != NULL)
        {
            if(temp -> val == 0)
            {
                zero -> next = temp;
                zero = zero -> next;
            }
            else if(temp -> val == 1)
            {
                one -> next = temp;
                one = one -> next;
            }
            else
            {
                two -> next = temp;
                two = two -> next;
            }
            temp = temp -> next;
        }

        zero -> next = (oneHead -> next) ? (oneHead -> next) : (twoHead -> next);
        one -> next = twoHead -> next;
        two -> next = NULL;

        return zeroHead -> next;
    }
};

ListNode* convert(vector <int> arr)
{
    ListNode* head = new ListNode(arr[0]);
    ListNode* mover = head;
    for(int i = 1; i < arr.size(); i++)
    {
        ListNode* temp = new ListNode(arr[i]);
        mover -> next = temp;
        mover = temp;
    }
    return head;
}

void traverse(ListNode* head)
{
    ListNode* temp = head;
    while(temp != nullptr)
    {
        cout << temp -> val << " ";
        temp = temp -> next;
    }
}

int main()
{
    Solution ob;
    vector<int> arr = {1,1,2,2,0,0,1,2,0};
    ListNode * head = convert(arr);
    head = ob.sorting(head);
    traverse(head);
    return 0;
}