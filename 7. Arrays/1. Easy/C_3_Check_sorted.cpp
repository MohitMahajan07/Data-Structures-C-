#include <bits/stdc++.h>
using namespace std;


bool checkSorted(int arr[], int n)
{
    for(int i = 1; i < n; i++)
    {
        if(arr[i-1] > arr[i]) return false;
    }
    return true;
}

int main()
{
    int n; 
    cout << "Enter range of array : ";
    cin >> n;

    // array Input
    int arr[n];
    for(int i = 0; i < n; i++)
    {
        cout << "Enter " << i << " element : "; cin >> arr[i];
    }

    if(checkSorted(arr, n)) cout << "Array is sorted.";
    else cout << "Array is unsorted";

    return 0;
}