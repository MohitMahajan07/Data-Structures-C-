/*
    Q.  Given an array of integers nums and an integer k. A continuous subarray is called nice if there are k odd numbers on it.
        Return the number of nice sub-arrays.
*/

#include <bits/stdc++.h>
using namespace std;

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
            sum += nums[r] % 2;
            while(sum > k)
            {
                sum = sum - nums[l] % 2;
                l++;
            }
            cnt += (r-l+1);
            r++;
        }
        return cnt;
    } 

public:
    int numberOfSubarrays(vector<int>& nums, int k) 
    {
        return (func(nums, k) - func(nums, k-1));
    }
};

int main()
{
    Solution ob;
    
    vector <int> arr = {2,2,2,1,2,2,1,2,2,2};
    cout << ob.numberOfSubarrays(arr, 2);

    return 0;
}