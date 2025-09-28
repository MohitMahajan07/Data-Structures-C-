/*
 *              * 
 *            * * * 
 *          * * * * * 
 *        * * * * * * * 
 *      * * * * * * * * *
 */


#include <iostream>
using namespace std;

void pattern7(int n)
{
    for(int i = 1; i <= n; i++)
    {
        // Spaces 
        for(int j = 1; j <= (n-i); j++)
        {
            cout << "  ";
        }

        // Stars
        for(int j = 1; j <= (2*i-1); j++)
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
    pattern7(n);
    
    return 0;
}