#include <bits/stdc++.h>
using namespace std;


int sum(int n)
{
    if(n == 0)
    {
        return 0;
    }
    return (n + sum(n-1));
}

int main()
{
    int a;

    cout << "Enter the number : "; cin >> a;

    cout << "Sum of 1 to "<< a << " is : " << sum(a);

    return 0;
}