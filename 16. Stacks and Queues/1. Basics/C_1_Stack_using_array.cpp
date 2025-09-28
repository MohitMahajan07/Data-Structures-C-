/*
    Q.  Implementing stack using Arrays.
*/

#include <bits/stdc++.h>
using namespace std;

class StackImp
{
private:
    int t = -1, a = 10;
    int st[10];

public:
    void push(int x)
    {
        if(t >= a) return;
        t++;
        st[t] = x;
    }
public:
    int top()
    {
        if(t == -1) return -1;
        return st[t];
    }
public:
    void pop()
    {
        if(t == -1) return;
        t--;
    }
public:
    int size()
    {
        return t + 1;
    }
};

int main()
{
    StackImp st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    cout << st.top() << endl;
    st.pop();
    cout << st.top();
    return 0;
}