/*
    Q.  Given an integer array of size n, find all elements that appear more than ⌊ n/3 ⌋ times.

        Example 1:

            Input: nums = [3,2,3]
            Output: [3]
*/

#include <bits/stdc++.h>
using namespace std;


class Solution 
{
public:
    vector<int> majorityElement(vector<int>& nums) 
    {
        // Variables
        int cnt1 = 0, cnt2 = 0, el1 = INT_MIN, el2 = INT_MIN;
        
        // Check for Majority Element
        for(int i = 0; i < nums.size(); i++)
        {
            if(cnt1 == 0 && el2 != nums[i]) 
            {
                cnt1 = 1;
                el1 = nums[i];
            }
            else if(cnt2 == 0 && el1 != nums[i]) 
            {
                cnt2 = 1;
                el2 = nums[i];
            }
            else if(nums[i] == el1) cnt1++;
            else if(nums[i] == el2) cnt2++;
            else
            {
                cnt1--;
                cnt2--;
            }
        }
        
        // Mannual Check
        vector <int> ans;
        int cn1 = 0, cn2 = 0, mini = (int)(nums.size()/3);
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == el1) cn1++;
            else if(nums[i] == el2) cn2++;
        }

        if(cn1 > mini) ans.push_back(el1);
        if(cn2 > mini) ans.push_back(el2);

        return ans;
    }
};

int main() 
{
    return 0;
}