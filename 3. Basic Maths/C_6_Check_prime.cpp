/*
    Q. Given a number, check whether it is prime or not. 
       A prime number is a natural number that is only divisible by 1 and by itself.
*/

#include <bits/stdc++.h>
using namespace std;

void checkPrime(int n)
{
    int c = 0;

    for(int i = 1; i <= sqrt(n); i++)
    {
        if(n % i == 0)
        {
           c++;

            if((n/i) != i) c++;
        }
    }
    if(c == 2) cout << n << " is a Prime Number.";
    else cout << n << " is not a Prime Number.";
}

int main()
{
    int a;

    cout << "Enter the number : ";
    cin >> a;
    checkPrime(a);
    
    return 0;
}