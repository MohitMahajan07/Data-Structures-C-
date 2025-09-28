/*
 *              A
 *            A B A 
 *          A B C B A 
 *        A B C D C B A 
 *      A B C D E D C B A 
 */


#include <iostream>
using namespace std;

void pattern17(int n)
{
    for(int i = 1; i <= n; i++)
    {    
        char ch = 'A';
        // Spaces 

        for(int j = 1; j <= (n-i); j++)
        {
            cout << "  ";
        }
        
        // Alphabets 

        for(int j = 1; j <= (2*i-1); j++)
        {
            cout << ch << " ";
            (j <= (2*i + 1) / 2) ? ch++ : ch--;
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
    pattern17(n);
    
    return 0;
}