/*
    Q.  Given an integer array nums and an integer k, return the number of good subarrays of nums.
        A good array is an array where the number of different integers in that array is exactly k.

        For example, [1,2,3,1,2] has 3 different integers: 1, 2, and 3.
        A subarray is a contiguous part of an array.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
private:
    int func(vector<int>& nums, int k) 
    {
        unordered_map <int, int> mpp;
        int l = 0, r = 0, cnt = 0;

        while(r < nums.size())
        {
            mpp[nums[r]]++;
            while(mpp.size() > k)
            {
                mpp[nums[l]]--;
                if(mpp[nums[l]] == 0) mpp.erase(nums[l]);
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
    }
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) 
    {
        return func(nums, k) - func(nums, k-1);
    }
};

int main()
{
    Solution ob; 

    vector<int> nums = {1,2,1,2,3};
    cout << ob.subarraysWithKDistinct(nums, 2);

    return 0;
}