/*
    Q.  You are given a 0-indexed integer array nums of even length consisting of an equal number of positive and negative integers.
        You should return the array of nums such that the the array follows the given conditions:

            1. Every consecutive pair of integers have opposite signs.
            2. For all integers with the same sign, the order in which they were present in nums is preserved.
            3. The rearranged array begins with a positive integer.
        Return the modified array after rearranging the elements to satisfy the aforementioned conditions.

        Example 1:

            Input: nums = [3,1,-2,-5,2,-4]
            Output: [3,-2,1,-5,2,-4]
*/

#include <bits/stdc++.h>
using namespace std;

vector<int> rearrangeArray(vector<int>& nums) 
{
    vector <int> ans(nums.size(), 0);
    int neg = 1, pos = 0;
    for(int i = 0; i < nums.size(); i++)
    {
        if(nums[i] < 0)
        {
            ans[neg] = nums[i];
            neg += 2;
        }
        else
        {
            ans[pos] = nums[i];
            pos += 2;
        }
    }
    return ans;
}

int main()
{
    return 0;
}