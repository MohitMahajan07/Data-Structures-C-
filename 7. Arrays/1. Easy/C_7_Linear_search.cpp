#include <bits/stdc++.h>
using namespace std;

int linearSearch(vector <int> &arr, int x)
{
    for(int i = 0; i < arr.size(); i++)
    {
        if(arr[i] == x)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    int n; 
    cout << "Enter range of array : ";
    cin >> n;

    // array Input
    vector <int> arr;
    int x;

    for(int i = 0; i < n; i++)
    {   
        cout << "Enter " << i << " element : "; cin >> x;
        arr.push_back(x);
    }

    int a;
    cout << "Find : "; cin >> a;

    cout << a << " is at " << linearSearch(arr, a) << " index.";

    return 0;
}