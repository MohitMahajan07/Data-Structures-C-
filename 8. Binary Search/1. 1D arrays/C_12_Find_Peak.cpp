/*
    Q.  A peak element is an element that is strictly greater than its neighbors.
        Given a 0-indexed integer array nums, find a peak element, and return its index. 
        If the array contains multiple peaks, return the index to any of the peaks.
        You may imagine that nums[-1] = nums[n] = -∞. In other words, an element is always considered to be strictly 
        greater than a neighbor that is outside the array.

        You must write an algorithm that runs in O(log n) time.\

        Example 1:

            Input: nums = [1,2,3,1]
            Output: 2
            Explanation: 3 is a peak element and your function should return the index number 2.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int findPeakElement(vector<int>& nums) 
    {
        int n = nums.size();
        // If arra yhas a single element
        if(n == 1) return 0;

        // For edge cases
        if(nums[0] > nums[1]) return 0;
        if(nums[n-1] > nums[n-2]) return n-1;

        // Binary Search
        int low = 1, high = n-2;
        while(low <= high)
        {
            int mid = (low + high) / 2;
            if(nums[mid] > nums[mid-1] && nums[mid] > nums[mid+1]) return mid;
            if(nums[mid] <= nums[mid+1]) low = mid + 1;
            else high = mid-1;
        }
        return -1;
    }
};

int main()
{
    return 0;
}