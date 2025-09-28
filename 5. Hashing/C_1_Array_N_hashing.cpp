#include <bits/stdc++.h>
using namespace std;

// int hash[a] = {0};                 // limit a = 10^7

int main()
{
    // Input of array

    int a;
    cout << "Enter the number of array elements : ";
    cin >> a;
    int arr[a];
    for(int i = 0; i < a; i++)
    {
        cout << "element " << i << " : ";
        cin >> arr[i];
    }

    // Hasing 

    int hash[a] = {0};                 // limit a = 10^6
    for(int i = 0; i < a; i++)
    {
        hash[arr[i]] += 1;
    }
    
    // Fetching 

    int q, number;
    cout << "Enter number of element to be fetched : ";
    cin >> q; 
    while(q--)
    {
        cout << "Enter Number : ";
        cin >> number;
        cout << number << " : "<< hash[number] << endl;
    }
    return 0;
}