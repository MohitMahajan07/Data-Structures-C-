/*
    Q.  Given a binary array nums and an integer goal, return the number of non-empty subarrays with a sum goal.
        A subarray is a contiguous part of the array.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
private:
    int func(vector<int>& nums, int k)
    {
        if(k < 0) return 0;
        int l = 0, r = 0, cnt = 0, sum = 0;
        while(r < nums.size())
        {
            sum += nums[r];
            while(sum > k)
            {
                sum = sum - nums[l];
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
    } 

public:
    int numSubarraysWithSum(vector<int>& nums, int k) 
    {
        return (func(nums, k) - func(nums, k-1));
    }
};

int main()
{
    Solution ob;
    
    vector <int> arr = {0,0,0,0,0};
    cout << ob.numSubarraysWithSum(arr, 0);

    return 0;
}