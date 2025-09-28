/*
    Q. Given a number, print all the divisors of the number.
    A divisor is a number that gives the remainder as zero when divided.
*/

#include <bits/stdc++.h>
using namespace std;

void divisor(int n)
{
    for(int i = 1; i <= n; i++)
    {
        if(n % i == 0) cout << i << " ";
    }
}

int main()
{
    int a;

    cout << "Enter the number : ";
    cin >> a;

    cout << "The factors of " << a << " are : ";
    divisor(a);
    
    return 0;
}