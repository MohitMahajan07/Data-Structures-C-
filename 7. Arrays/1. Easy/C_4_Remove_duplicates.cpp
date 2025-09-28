#include <bits/stdc++.h>
using namespace std;

int removeDuplicates(int arr[], int n)
{
    int a = 0;

    for(int i = 1; i < n; i++)
    {
        if(arr[a] != arr[i]) 
        { 
            arr[a+1] = arr[i];
            a++;
        }
    }
    return a+1;
}

int main()
{
    int n; 
    cout << "Enter range of array : ";
    cin >> n;

    // array Input
    int arr[n];
    cout << "Give Array Elements in Sorted Order :-" << endl;
    for(int i = 0; i < n; i++)
    {
        cout << "Enter " << i << " element : "; cin >> arr[i];
    }

    cout << "After removing duplicates array size will be : " << removeDuplicates(arr, n);

    return 0;
}