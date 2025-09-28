/*
    Q. Given a number, print all the divisors of the number.
       A divisor is a number that gives the remainder as zero when divided.
*/

#include <bits/stdc++.h>
using namespace std;

void divisor(int n)
{
    vector <int> div;

    for(int i = 1; i <= sqrt(n); i++)
    {
        if(n % i == 0)
        {
           div.push_back(i);

            if((n/i) != i) div.push_back(n/i);
        }
    }

    sort(div.begin(), div.end());

    for(auto it : div) cout << it << " ";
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