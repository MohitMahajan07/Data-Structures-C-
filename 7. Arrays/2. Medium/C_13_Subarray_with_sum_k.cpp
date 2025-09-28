/*
    Q.  Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.
        A subarray is a contiguous non-empty sequence of elements within an array.

        Example 1:

            Input: nums = [1,1,1], k = 2
            Output: 2
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        unordered_map <int,int> map;
        map[0] = 1;
        int count = 0, n = nums.size(), pre = 0;

        for(int i = 0; i < n; i++)
        {
            pre += nums[i];
            int remove = pre - k; 
            count += map[remove];
            map[pre]++;
        }

        return count;
    }
};

int main()
{
    return 0;
}