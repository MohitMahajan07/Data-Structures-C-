/*
    Q.  Find the minimun element in the sorted rotated array.

*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int findMin(vector<int>& nums) 
    {
        int low = 0, high = nums.size() - 1, ans = INT_MAX, ind = -1;
        while(low <= high)
        {
            int mid = (low + high) / 2;
            if(nums[low] <= nums[mid])
            {
                if(ans >= nums[low]) 
                {
                    ind = low;
                    ans = nums[low];
                }
                low = mid + 1;
            }
            else 
            {
                if(ans >= nums[mid]) 
                {
                    ind = mid;
                    ans = nums[mid];
                }
                high = mid - 1;
            }
        }
        return ans;
    }
};

int main()
{
    return 0;
}