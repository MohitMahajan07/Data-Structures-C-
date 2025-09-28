#include <bits/stdc++.h>
using namespace std;

void merg(int arr[], int low, int mid, int high);
void merg_sort(int arr[], int low, int high);

void merg(int arr[], int low, int mid, int high)
{
    int left = low;
    int right = mid+1;
    vector <int> temp;

    while(left <= mid && right <= high)
    {
        if(arr[left] < arr[right])
        {
            temp.push_back(arr[left]);
            left++;
        }
        else
        {
            temp.push_back(arr[right]);
            right++; 
        }
    }

    while(left <= mid)
    {
        temp.push_back(arr[left]);
        left++;
    }

    while(right <= high)
    {
        temp.push_back(arr[right]);
        right++;
    }

    for(int a = low; a <= high; a++) arr[a] = temp[a-low];
}

void merg_sort(int arr[], int low, int high)
{
    int mid = (low + high) / 2;

    if(low == high) return;

    merg_sort(arr, low, mid);
    merg_sort(arr, mid+1, high);
    
    merg(arr, low, mid, high);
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

    merg_sort(arr, 0, (n-1));

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    } 

    return 0;
}