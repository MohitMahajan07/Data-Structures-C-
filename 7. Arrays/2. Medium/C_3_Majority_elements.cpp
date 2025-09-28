/*
    Q.  Given an array nums of size n, return the majority element.
        The majority element is the element that appears more than ⌊n / 2⌋ times. 
        You may assume that the majority element always exists in the array.

        Example 1:

            Input: nums = [3,2,3]
            Output: 3
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int majorityElement(vector<int>& nums) 
    {
        int n = nums.size();
        unordered_map <int, int> hash;
        for(int i = 0; i < n; i++) hash[nums[i]]++;

        int ans;
        for(auto it : hash)
        {
            if(it.second > (n/2)) ans = it.first;
        }
        return ans;
    }
};

int main()
{
    return 0; 
}