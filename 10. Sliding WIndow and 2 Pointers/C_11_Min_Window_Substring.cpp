/*
    Q.  Given two strings s and t of lengths m and n respectively, return the minimum window substring of s such that every character in t (including duplicates)
        is included in the window. If there is no such substring, return the empty string "".
        The testcases will be generated such that the answer is unique.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    string minWindow(string s, string t) 
    {
        int hash[256] = {0};
        int n = s.size(), m = t.size(), minL = INT_MAX, l = 0, r = 0, sInd = -1, cnt = 0;
        for(char ch : t) hash[ch]++;

        while(r < n)
        {
            if(hash[s[r]] > 0) cnt++;
            hash[s[r]]--;
            while(cnt == m)
            {
                if(r-l+1 < minL) 
                {
                    minL = r-l+1;
                    sInd = l;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0) cnt--;
                l++;
            }
            r++;
        }
        return (sInd == -1) ? "" : s.substr(sInd, minL);
    }
};

int main()
{
    Solution ob; 

    string str = "ddaaabbca";
    cout << ob.minWindow(str, "abc");

    return 0;
}