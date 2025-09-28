/*
    Q.  Find all the pairs with given sum in the DLL.
        Note : The DLL is sorted in order.
*/

#include <bits/stdc++.h>
using namespace std;

struct Node
{
    public :
    int val;
    Node* next;
    Node* back;

    Node(int x, Node* n, Node* b)
    {
        val = x;
        next = n;
        back = b;
    }
    Node(int x)
    {
        val = x;
        next = nullptr;
        back = nullptr;
    }
};

Node* convert(vector <int> arr)
{
    Node* head = new Node(arr[0]);
    Node* pre = head;
    for(int i = 1; i < arr.size(); i++)
    {
        Node* temp = new Node(arr[i], nullptr, pre);
        pre -> next = temp;
        pre = temp;
    }
    return head;
}

vector <pair<int, int>> findPairs(Node* head, int sum)
{
    vector <pair<int, int>> arr;
    Node* left = head;
    Node* right = head;
    while(right -> next != NULL) right = right -> next;

    while (left -> val < right -> val)
    {
        int c = right -> val + left -> val;
        if (c == sum)
        {
            arr.push_back({left -> val, right -> val});
            left = left -> next;
            right = right -> back;
        }
        else if (c < sum) left = left -> next;
        else right = right -> back;
    }
    return arr;
}

int main()
{
    vector <int> arr = {1,2,3,4,9};
    Node* head = convert(arr);
    vector<pair<int, int>> ans;
    ans = findPairs(head, 5);
    for(int i = 0; i < ans.size(); i++) cout << ans[i].first << " " << ans[i].second << endl;
    return 0;
}