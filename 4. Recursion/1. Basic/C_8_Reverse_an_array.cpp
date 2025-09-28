#include <bits/stdc++.h>
using namespace std;


void reverse(int l, int r, int arr[])
{
    if(l >= r) 
    {
        return;
    }

    swap(arr[l], arr[r]);
    reverse(l+1, r-1, arr);
}

int main()
{
    int arr[10];

    for(int i = 0; i < 10; i++)
    {
        cout << "Enter " << i << " value : "; cin >> arr[i];
    }

    cout << "You array : ";
    for(int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    reverse(0, 9, arr);

    cout << "Reversed array : ";
    for(int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}