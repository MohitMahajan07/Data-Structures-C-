#include <bits/stdc++.h>
using namespace std;


int findLargest(int arr[], int n)
{
    int a = arr[0];
    for(int i = 1; i < n; i++)
    {
        if(a < arr[i]) a = arr[i];
    }

    return a;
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

    cout << "Largest element in array is : " << findLargest(arr, n);

    return 0;
}