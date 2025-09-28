/*
    Q.  Given a string and an integer k. Find the longest substring that have atmost k disting characters in it.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int maxLength(string str, int k)
    {
        unordered_map <char, int> mpp;
        int l = 0, r = 0, maxL = 0;

        while(r < str.size())
        {
            mpp[str[r]]++;
            if(mpp.size() > k)
            {
                mpp[str[l]]--;
                if(mpp[str[l]] == 0) mpp.erase(str[l]);
                l++;
            }
            if(mpp.size() <= k) maxL = max(maxL, r-l+1);
            r++;
        }
        return maxL; 
    }
};

int main()
{
    Solution ob; 

    string s = "aaabbccd";
    cout << ob.maxLength(s, 3);

    return 0;
}