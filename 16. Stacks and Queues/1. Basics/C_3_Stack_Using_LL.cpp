/*
    Q.  Implementing stack using LinkedList (Dynamic in Nature).
*/

#include <bits/stdc++.h>
using namespace std;

// LinkedList Node
struct Node
{
public :
    int val;
    Node* next;

    Node(int x, Node* n)
    {
        val = x;
        next = n;
    }
    Node(int x)
    {
        val = x;
        next = nullptr;
    }
};

// Stack Class 

class Stack_Using_LL
{
    Node* t;
    int s = 0;
    
public:
    void push(int x)   // Push Function
    {
        Node* newNode = new Node(x);
        newNode -> next = t;
        t = newNode;
        s++;
    }

    void pop()    // Pop Function
    {
        Node* temp = t;
        t = t -> next;
        delete(temp);
        s--;
    }

    int top()    // Top Function
    {
        return t -> val;
    }

    int size()
    {
        return s;
    }
};

int main()
{
    Stack_Using_LL st;

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);

    cout << st.top() << " size = " << st.size() << endl;
    st.pop();
    
    cout << st.top() << " size = " << st.size() << endl;

    return 0;
}