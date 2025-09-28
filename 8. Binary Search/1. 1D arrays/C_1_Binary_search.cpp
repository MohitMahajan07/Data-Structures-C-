/*
    Q.  Binary Search in an array.
*/

#include <bits/stdc++.h>
using namespace std;

int binary_search(vector<int> arr, int target)
{
    int low = 0, high = arr.size();
    
    while(low <= high)
    {
        int mid = (low + high) / 2;

        if(arr[mid] == target) return mid;
        else if(arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}


int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int target = 7;

    cout << binary_search(arr, target);

    return 0;
}