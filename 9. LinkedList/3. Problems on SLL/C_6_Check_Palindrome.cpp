/*
    Q.  Given the head of a singly linked list, return true if it is a palindrome or false otherwise.
*/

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
    ListNode* reverse(ListNode* head)
    {
        if(head == nullptr || head -> next == nullptr) return head;
        ListNode* pre = nullptr;
        ListNode* temp = head;
        while(temp != nullptr)
        {
            ListNode* front = temp -> next;
            temp -> next = pre;
            pre = temp;
            temp = front;
        }
        return pre;
    }

    bool isPalindrome(ListNode* head) 
    {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast -> next != nullptr && fast -> next -> next != nullptr)
        {
            fast = fast -> next -> next;
            slow = slow -> next;
        }
        ListNode* newhead = reverse(slow -> next);
        ListNode* first = head;
        ListNode* second = newhead;
        while(second != nullptr)
        {
            if(first -> val != second -> val)
            {
                reverse(newhead);
                return false;
            }
            first = first -> next;
            second = second -> next;
        }
        reverse(newhead);
        return true;
    }
};

int main()
{
    return 0;
}