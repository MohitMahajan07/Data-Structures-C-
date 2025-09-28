/*
 *       1 
 *       2 3 
 *       4 5 6 
 *       7 8 9 10  
 *       11 12 13 14 15
 */


#include <iostream>
using namespace std;

void pattern13(int n)
{
    int a = 1;
    for(int i = 1; i <= n; i++)
    {
        for(int j = i; j >= 1; j--)
        {
            cout << a << " ";
            a++;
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
    pattern13(n);
    
    return 0;
}