/*
    Q.  You are given a sorted array containing N integers and a number X, you have to 
        find the occurrences of X in the given array.
*/

#include<bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int countOccurrence(vector<int>& nums, int target) 
    {
        int lb = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        if(lb == nums.size() || nums[lb] != target) return 0;
        int up = upper_bound(nums.begin(), nums.end(), target) - nums.begin() - 1;
        return up - lb + 1;;
    }
};

int main()
{
    return 0;
}