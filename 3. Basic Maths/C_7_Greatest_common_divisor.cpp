/*
    Q. Find the gcd (Greatest Common Divisor) / HCF of two numbers.
*/

#include<bits/stdc++.h>
using namespace std;

int findGCD(int n, int m)
{
    while(n > 0 && m > 0)
    {
        if (n > m)  n = n % m;
        else m = m % n;
    }
    if(n == 0) return m;
    else return n;
}

int main()
{
    int a, b;
    
    cout << "Enter first number : "; cin >> a;
    cout << "Enter second number : "; cin >> b;
    
    cout << "HCF of "<< a << " and " << b << " is : " << findGCD(a, b);
}