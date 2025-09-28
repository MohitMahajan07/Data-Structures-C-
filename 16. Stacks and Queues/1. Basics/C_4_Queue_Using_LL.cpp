/*
    Q.  Implementing Queue using LinkedList (Dynamic in Nature).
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

// Queue Class 

class Queue_Using_LL
{
private:
    Node* start = NULL;
    Node* end = NULL;
    int s = 0;
    
public:
    void push(int x)   // Push Function
    {
        Node* temp = new Node(x);
        if(start == NULL) 
        {
            start = temp;
            end = temp;
        }
        else 
        {
            end -> next = temp;
            end = temp;  
        }
        s++;
    }

    void pop()    // Pop Function
    {
        Node* temp = start;
        start = start -> next;
        delete(temp);
        s--;
    }

    int top()    // Top Function
    {
        return start -> val;
    }

    int size()
    {
        return s;
    }
};

int main()
{
    Queue_Using_LL st;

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