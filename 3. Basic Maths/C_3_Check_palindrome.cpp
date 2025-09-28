/*
    Q. Given a number check if it is a palindrome.
*/

#include <bits/stdc++.h>
using namespace std;


int reverse(int n)
{
    int rn = 0, ld = 0;

    while(n != 0)
    {
        ld = n % 10;
        n = n / 10;
        rn = (rn * 10) + ld;
    }

    return rn;
}

int main()
{
    int a;
    cout << " Enter the number : ";
    cin >> a;

    if(a == reverse(a))
    {
        cout << a << " is a palindrome.";
    }
    else
    {
        cout << a << " is not a palindrome.";
    }

    return 0;
}