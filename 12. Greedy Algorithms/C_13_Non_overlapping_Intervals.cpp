/*
    Q.  Given an array of intervals intervals where intervals[i] = [starti, endi], return the minimum number of intervals you need to remove 
        to make the rest of the intervals non-overlapping.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    bool static comp(vector<int> d1, vector<int> d2)
    {
        return d1[1] < d2[1];
    }

    int nMeetings(vector<vector<int>> intervals)
    {
        sort(intervals.begin(), intervals.end(), comp);

        int cnt = 1, last = intervals[0][1];
        for(int i = 1; i < intervals.size(); i++)
        {
            if(intervals[i][0] >= last)
            {
                last = intervals[i][1];
                cnt++;
            }
        }
        return intervals.size()-cnt;
    }
};

int main()
{
    Solution ob;

    vector<vector<int>> intervals = {{1,2}, {2,3}, {3,4}, {-100,-2}, {5,7}};
    cout << ob.nMeetings(intervals);
    return 0;
}