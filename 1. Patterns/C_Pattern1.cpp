/*
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 *      * * * * * * 
 */


#include <iostream>
using namespace std;

void pattern1(int n)
{
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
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
    pattern1(n);
    
    return 0;
}