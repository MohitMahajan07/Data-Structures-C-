#include<bits/stdc++.h>
using namespace std;


void sort(int arr[], int n)
{
    for(int i = 0; i < n; i++)
    {
        int j = i;
        while(j > 0 && arr[j-1] > arr[j])
        {
            swap(arr[j], arr[j-1]);
            j--;
        }
    }
}

int main()
{
    int n;
    cout << "Enter number of elements of array : "; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++)
    {
        cout << "Element " << i << " : "; cin >> arr[i];
    }

    sort(arr, n);

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    } 

    return 0;
}