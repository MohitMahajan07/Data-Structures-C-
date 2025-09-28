/*
 *       A
 *       A B 
 *       A B C 
 *       A B C D 
 *       A B C D E 
 */


#include <iostream>
using namespace std;

void pattern14(int n)
{
    for(int i = 1; i <= n; i++)
    {
        for(char ch = 'A'; ch < 'A' + i; ch++)
        {
            cout << ch << " ";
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
    pattern14(n);
    
    return 0;
}