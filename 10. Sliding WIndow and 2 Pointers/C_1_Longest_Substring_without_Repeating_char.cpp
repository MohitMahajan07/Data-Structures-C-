/*
    Q.  Given a string s, find the length of the longest substring without repeating characters.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int maxLength(string str)
    {
        int l = 0, r = 0, maxL = 0;
        unordered_map <char,int> mpp;

        while(r < str.size())
        {
            if(mpp.find(str[r]) != mpp.end())
            {
                if(mpp[str[r]] >= l) l = mpp[str[r]] + 1;
            }
            int len = r - l + 1;
            maxL = max(len, maxL);
            mpp[str[r]] = r;
            r++;
        }
        return maxL;
    }
};

int main()
{
    Solution ob;
    
    string str = "pwwkew";
    cout << ob.maxLength(str);

    return 0;
}