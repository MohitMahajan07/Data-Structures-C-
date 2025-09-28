/*
 *       *
 *       * *
 *       * * *
 *       * * * *
 *       * * * * *
 *       * * * *
 *       * * *
 *       * *
 *       *
 */


#include <iostream>
using namespace std;

void pattern10(int n)
{
    // UpperHalf

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    // LowerHalf

    for(int i = 1; i <= (n-1); i++)
    {
        for(int j = 1; j <= (n-i); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}

int main()
{
    int n;
    cout << "Input :- " << endl;
    cin >> n;
    cout << "Output :- " << endl;
    cout << endl;
    pattern10(n);
    
    return 0;
}