/*
    Q.  You are given an integer array nums. You are initially positioned at the array's first index, and each element in the array represents 
        your maximum jump length at that position.
        Return true if you can reach the last index, or false otherwise.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool canJump(vector<int> nums)
    {
        int maxPos = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(i > maxPos) return false;
            maxPos = max(maxPos, i + nums[i]);
        }
        return true;
    }
};

int main()
{
    Solution ob;

    vector<int> arr = {2,2,1,0,4};
    ob.canJump(arr) ? cout << "Possible" : cout << "Not Possible";
    return 0;
}