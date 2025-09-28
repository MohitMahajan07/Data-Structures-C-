/*
 *       1
 *       0 1
 *       1 0 1
 *       0 1 0 1
 *       1 0 1 0 1
 */


#include <iostream>
using namespace std;

void pattern11(int n)
{
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            (i+j)%2 == 0 ? cout << "1 " : cout << "0 ";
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
    pattern11(n);
    
    return 0;
}