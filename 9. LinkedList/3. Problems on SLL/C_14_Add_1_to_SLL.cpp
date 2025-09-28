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
    int helper(ListNode* temp)
    {
        if(temp == NULL) return 1;

        int carry = helper(temp -> next);
        temp -> val = temp -> val + carry;
        if(temp -> val < 10) return 0;
        temp -> val = 0;
        return 1; 
    }

    ListNode* addOne(ListNode* head)
    {
        int carry = helper(head);
        if(carry == 1) 
        {
            ListNode* newNode = new ListNode(1);
            newNode -> next = head;
            return newNode;
        }
        return head;
    }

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
};

int main()
{
    Solution ob;
    vector<int> arr = {9,9,9,9};
    ListNode * head = ob.convert(arr);
    head = ob.addOne(head);
    ob.traverse(head);
    return 0;
}