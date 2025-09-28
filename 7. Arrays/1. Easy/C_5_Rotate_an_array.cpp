#include <bits/stdc++.h>
using namespace std;

void rotateArray(vector <int> &arr, int x)
{
    // for(int i = 0; i < x; i++)
    // {
    //     arr.push_back(arr[0]);
    //     arr.erase(arr.begin());
    // }

    int temp;

    for(int i = 1; i <= x; i++)
    {
        temp = arr[0];
        for(int j = 1; j < arr.size(); j++)
        {
            arr[j-1] = arr[j];
        }
        arr[arr.size() - 1] = temp;
    }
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

    int r;
    cout << "Rotate array : "; cin >> r;
    rotateArray(arr, r);

    // After Rotation 
    for(auto it : arr)
    {
        cout << it << " ";
    }

    return 0;
}