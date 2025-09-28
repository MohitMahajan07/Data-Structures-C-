#include <bits/stdc++.h>
using namespace std;


int factorial(int n)
{
    if(n == 1)
    {
        return 1;
    }
    return (n * factorial(n-1));
}

int main()
{
    int a;

    cout << "Enter the number : "; cin >> a;

    cout << "Sum of 1 to "<< a << " is : " << factorial(a);

    return 0;
}