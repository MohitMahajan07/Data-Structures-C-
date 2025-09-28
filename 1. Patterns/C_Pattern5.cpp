/*
 *      * * * * * 
 *      * * * * 
 *      * * * 
 *      * * 
 *      *  
 */


#include <iostream>
using namespace std;

void pattern5(int n)
{
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= (n-i+1); j++)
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
    pattern5(n);
    
    return 0;
}