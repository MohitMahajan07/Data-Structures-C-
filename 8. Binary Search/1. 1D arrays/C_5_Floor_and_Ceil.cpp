/*
    Q.  Floor : largest number in array <= x
        Ceil  : largest number in array >= x
*/

#include <bits/stdc++.h>
using namespace std;

int floor(vector<int> arr, int target)
{
    int ans = -1, low = 0, high = arr.size();
    while(low <= high)
    {
        int mid = (low + high) / 2;
        if(arr[mid] <= target) 
        {
            ans = mid;
            low = mid + 1;
        }
        else high = mid - 1;
    }
    return ans;
}

int ceil(vector<int> arr, int target)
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
    cout << "Floor : " << floor(arr, tar)<< endl;
    cout << "Ceil : " << ceil(arr, tar);
    return 0;
}