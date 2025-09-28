#include <bits/stdc++.h>
using namespace std;

int findMissing(vector <int> &arr)
{
    int cd = arr[0];

    for(int i = 0; i < arr.size(); i++)
    {
        if(arr[i] != cd)
        {
            return cd;
        }
        cd++;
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

    cout << "Missing elment is : " << findMissing(arr);

    return 0;
}