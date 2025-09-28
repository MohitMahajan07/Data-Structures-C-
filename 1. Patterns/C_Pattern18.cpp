/*
 *      E 
 *      D E 
 *      C D E 
 *      B C D E 
 *      A B C D E 
 */


#include <iostream>
using namespace std;

void pattern18(int n)
{
    for(int i = 1; i <= n; i++)
    {    
        char ch = 'A' + n - i;
        for(int j = 1; j <= i; j++)
        {
            cout << ch << " ";
            ch++;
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
    pattern18(n);
    
    return 0;
}