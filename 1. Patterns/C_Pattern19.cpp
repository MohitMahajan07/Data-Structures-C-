/*
 *      * * * * * * * * * * 
 *      * * * *     * * * * 
 *      * * *         * * * 
 *      * *             * * 
 *      *                 * 
 *      *                 * 
 *      * *             * * 
 *      * * *         * * * 
 *      * * * *     * * * * 
 *      * * * * * * * * * * 
 */


#include <iostream>
using namespace std;

void pattern19(int n)
{
    // UpperHalf

    for(int i = 0; i < n; i++)
    {   
        // Stars

        for(int j = 0; j < (n-i); j++)
        {
            cout << "* ";
        }

        // Spaces 

        for(int j = 0; j < (2*i); j++)
        {
            cout << "  ";
        }

        // Stars

        for(int j = 0; j < (n-i); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    // LowerHalf

    for(int i = 1; i <= n; i++)
    {   
        // Stars

        for(int j = 1; j <= i; j++)
        {
            cout << "* ";
        }

        // Spaces 

        for(int j = 1; j <= (2*n - 2*i); j++)
        {
            cout << "  ";
        }

        // Stars

        for(int j = 1; j <= i; j++)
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
    pattern19(n);
    
    return 0;
}