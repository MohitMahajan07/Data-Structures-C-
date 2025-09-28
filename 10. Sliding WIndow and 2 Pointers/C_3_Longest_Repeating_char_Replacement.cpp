/*
    Q.  You are given a string s and an integer k. You can choose any character of the string and change it to any other uppercase English 
        character. You can perform this operation at most k times.
        Return the length of the longest substring containing the same letter you can get after performing the above operations.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int characterReplacement(string s, int k) 
    {
        unordered_map <char, int> mpp;
        int l = 0, r = 0, maxL = 0, maxF = 0;

        while (r < s.size())
        {
            mpp[s[r]]++;
            maxF = max(maxF, mpp[s[r]]);
            if((r-l+1) - maxF > k)
            {
                mpp[s[l]]--;
                l++;
            }
            if((r-l+1) - maxF <= k)
            {
                maxL = max(maxL, r-l+1);
            }
            r++;
        }
        return maxL;
    }
};

int main()
{
    Solution ob;
    
    string str = "AABABBA";
    cout << ob.characterReplacement(str, 1);
    return 0;
}