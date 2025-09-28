/*
    Q.  Lower bound is a value in an array which is given on a target where arr[LB] >= target where LB is the lowest value.
*/

#include <bits/stdc++.h>
using namespace std;

int low_bound(vector<int> arr, int target)
{
    int ans = arr.size(), low = 0, high = arr.size();
    while(low <= high)
    {
        int mid = (low + high) / 2;
        if(arr[mid] >= target) 
        {
            ans = mid;
            high = mid - 1;
        }
        else low = mid + 1;
    }
    
    return ans;
}

int main()
{
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int tar = 4;
    cout << low_bound(arr, tar);
    return 0;
}