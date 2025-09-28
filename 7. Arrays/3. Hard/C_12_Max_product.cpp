/*
    Q.  Given an integer array nums, find a subarray
        that has the largest product, and return the product.
        The test cases are generated so that the answer will fit in a 32-bit integer.

        Example 1:

            Input: nums = [2,3,-2,4]
            Output: 6
            Explanation: [2,3] has the largest product 6.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int maxProduct(vector<int>& nums) 
    {
        int n = nums.size(), pre = 1, suf = 1, ans = INT_MIN;
        for(int i = 0; i < n; i++)
        {
            if(pre == 0) pre = 1;
            if(suf == 0) suf = 1;

            pre *= nums[i];
            suf *= nums[n-i-1];
            ans = max(ans, max(pre, suf));
        }
        return ans;
    }
};

int main()
{
    return 0;
}