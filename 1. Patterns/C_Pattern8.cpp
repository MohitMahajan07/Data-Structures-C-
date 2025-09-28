/*
 *      * * * * * * * * *
 *        * * * * * * * 
 *          * * * * * 
 *            * * * 
 *              * 
 */


#include <iostream>
using namespace std;

void pattern8(int n)
{
    for(int i = 1; i <= n; i++)
    {
        // Spaces 
        for(int j = 1; j <= (i-1); j++)
        {
            cout << "  ";
        }

        // Stars
        for(int j = 1; j <= (2*n-2*i+1); j++)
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
    pattern8(n);
    
    return 0;
}