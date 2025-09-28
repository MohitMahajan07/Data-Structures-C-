/*
    Q. Given a number N reverse the number and print it.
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

    cout << "Reverse of " << a << " is : " << reverse(a);

    return 0;
}