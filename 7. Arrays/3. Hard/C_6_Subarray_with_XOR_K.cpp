/*
    Q.  Given an array of integers A and an integer B.
        Find the total number of subarrays having bitwise XOR of all elements equals to B.

        Input 1:
        
            A = [4, 2, 2, 6, 4]     
            B = 6
        
        Output 1:
            
            4
*/

#include <bits/stdc++.h>
using namespace std;

int subarrayWithXorK(vector <int> nums, int k)
{
    unordered_map <int, int> mp;
    int count = 0, xr = 0;
    mp[0] = 1;
    for(int i = 0; i < nums.size(); i++)
    {
        xr = xr ^ nums[i];
        int x = xr ^ k;
        count += mp[x];
        mp[xr]++;
    }
    return count;
}

int main()
{
    return 0;
}