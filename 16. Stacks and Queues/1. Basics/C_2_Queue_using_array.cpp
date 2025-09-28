/*
    Q.  Implementing queue using Arrays.
*/

#include <bits/stdc++.h>
using namespace std;

class QueueImp
{
private:
    int size = 10, start = -1, end = -1, cur_size = 0;
    int qu[10];

public:
    void push(int x)
    {
        if(cur_size == size) return;
        if(cur_size == 0) start = 0, end = 0;
        else end = (end + 1) % size;
        qu[end] = x, cur_size++;
    }

    int top()
    {
        if(cur_size == 0) return -1;
        return qu[start];
    }

    void pop()
    {
        if(cur_size == 0) return;
        if(cur_size == 1) start = -1, end = -1;
        else 
        {
            start  = (start + 1) % size;
            cur_size -= 1;
        }        
    }

    int queSize()
    {
        return cur_size;
    }
};

int main()
{
    QueueImp ob;

    ob.push(1);
    ob.push(2);
    ob.push(3);
    ob.push(4);
    cout << ob.top() << endl;
    ob.pop();
    cout << ob.top() << endl;

    return 0;
}