#include <bits/stdc++.h>
using namespace std;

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

    unordered_map <int, int> mp;
    for(int i = 0; i < a; i++)
    {
        mp[arr[i]]++ ;
    }
    
    // Fetching 

    int q, number;
    cout << "Enter number of element to be fetched : ";
    cin >> q; 
    while(q--)
    {
        cout << "Enter Number : ";
        cin >> number;
        cout << number << " : "<< mp[number] << endl;
    }
    return 0;
}