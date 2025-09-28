#include<bits/stdc++.h>
using namespace std;


void sort(int arr[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        int min = i;

        for(int j = i; j < n; j++) if(arr[j] < arr[min]) min = j;
        swap(arr[min], arr[i]);
    }
}

int main()
{
    int n;
    cout << "Enter number of elements of array : "; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
    {
        cout << "Element " << i << " : "; 
        cin >> arr[i];
    }

    sort(arr, n);

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    } 

    return 0;
}