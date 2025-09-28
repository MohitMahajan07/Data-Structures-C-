/*
    Q. Given an integer N, write a program to count the number of digits in N.
*/

#include <iostream>
using namespace std;

int countDigit(int n)
{
    int counter = 0;

    while(n != 0)
    {
        n = n / 10;
        counter++;
    }
    return counter;
}

int main()
{
    int a;
    
    cout << "Enter the number : ";
    cin >> a;

    cout << a << " has '" << countDigit(a) << "' digits.";

    return 0;
}