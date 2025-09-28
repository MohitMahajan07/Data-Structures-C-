/*
    Q. Given an integer N. Print the Fibonacci series up to the Nth term.
*/


#include <bits/stdc++.h>
using namespace std;

int fabo(int n)
{
    if(n <= 1) return n;

    int last = fabo(n-1);
    int slast = fabo(n-2);

    return (last + slast);
}

int main()
{
    int a;
    cout << "Enter number : "; cin >> a;

    cout << "Fabonaci Series : ";
    for(int i = 0; i <= a; i++) cout << fabo(i) << " ";

    return 0;
}