#include <bits/stdc++.h>
using namespace std;

void moveZero(vector <int> &arr)
{
    int counter = 0;
    vector <int> ans;

    for(int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == 0) counter++; 
        else ans.push_back(arr[i]); 
    }

    arr.clear();

    for(auto it : ans) arr.push_back(it);
    for(int i = 0; i < counter; i++) arr.push_back(0);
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

    moveZero(arr);

    // After Rotation 
    for(auto it : arr)
    {
        cout << it << " ";
    }

    return 0;
}