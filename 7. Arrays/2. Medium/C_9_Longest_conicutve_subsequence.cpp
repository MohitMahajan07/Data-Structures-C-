/*
    Q.  Given an unsorted array of integers nums, return the length of the longest consecutive elements sequence.
        You must write an algorithm that runs in O(n) time.

            Example 1:

            Input: nums = [100,4,200,1,3,2]
            Output: 4
            Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.
*/

#include <bits/stdc++.h>
using namespace std;

int longestSubsequence(vector <int> nums)
{
    int longest = 1, n = nums.size();
    if(n == 0) return 0;
    unordered_set <int> st;
    for(int i = 0; i < n; i++) st.insert(nums[i]);
    for(auto it : st)
    {
        if(st.find(it-1) == st.end())
        {
            int cnt = 1, x = it;
            while(st.find(x+1) != st.end())
            {
                cnt++;
                x++;
            }
            longest = max(longest, cnt);
        }
    }
    return longest;
}

int main()
{
    return 0;
}