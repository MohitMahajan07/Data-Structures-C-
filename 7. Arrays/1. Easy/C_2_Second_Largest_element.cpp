#include <bits/stdc++.h>
using namespace std;


int findSLargest(int arr[], int n)
{
    int largest = arr[0];
    int sLargest = -1;

    for(int i = 1; i < n; i++)
    {
        if(largest < arr[i]) largest = arr[i];
    }

    for(int i = 0; i < n; i++)
    {
        if(sLargest < arr[i] && arr[i] != largest) sLargest = arr[i];
    }

    return sLargest;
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

    cout << "Second Largest element in array is : " << findSLargest(arr, n);

    return 0;
}