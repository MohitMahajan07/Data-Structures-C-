/*
    Q. Given a number, check if it is Armstrong Number or Not.
        Armstrong number is :
        371 = cube(3) + cube(7) + cube(1) = 371
*/

#include <bits/stdc++.h>
using namespace std;


int cubeSum(int n)
{
    int sum = 0, ld = 0;

    while(n != 0)
    {
        ld = n % 10;
        n = n / 10;
        sum = sum + (ld*ld*ld);
    }

    return sum;
}

int main()
{
    int a;
    cout << " Enter the number : ";
    cin >> a;

    if(a == cubeSum(a))
    {
        cout << a << " is an Amstrong Number.";
    }
    else
    {
        cout << a << " is not an Amstrong Number.";
    }
    
    return 0;
}