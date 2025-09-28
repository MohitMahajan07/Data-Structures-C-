/*
    Q.  Given a string s consisting only of characters a, b and c. Return the number of substrings containing at least one occurrence of all 
        these characters a, b and c.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int numberOfSubstrings(string s) 
    {
        int lastSceen[3] = {-1, -1, -1};
        int cnt = 0;
        for(int i = 0; i < s.size(); i++)
        {
            lastSceen[s[i] - 'a'] = i;
            cnt += (1 + min(lastSceen[0], min(lastSceen[1], lastSceen[2])));
        }
        return cnt;
    }
};

int main()
{
    Solution ob;
    
    string str = "abcabc";
    cout << ob.numberOfSubstrings(str);
    return 0;
}