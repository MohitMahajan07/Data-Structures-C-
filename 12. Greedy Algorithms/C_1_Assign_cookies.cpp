/*
    Q.  Given two arrays representing children’s green factor and cookie sizes, the goal is to maximise the number of content children.
        Each child i has a greed factor of g[i], which is the minimum size of a cookie that will make the child content. Each cookie j has a size of 
        s[j]. If s[j] >= g[j], we can assign cookie j to child i, making the child content. Each child can only receive one cookie.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int assignCookies(vector<int> greed, vector<int> cookies)
    {
        sort(greed.begin(), greed.end());
        sort(cookies.begin(), cookies.end());
        int r = 0, l = 0, m = cookies.size();
        while(l < m)
        {
            if(greed[r] <= cookies[l]) r++;
            l++;
        }
        return r;
    }
};

int main()
{
    vector<int> arr1 = {1,5,3,3,4};
    vector<int> arr2 = {4,2,1,2,1,3};
    Solution ob;
    cout << ob.assignCookies(arr1, arr2);
    return 0;
}