/*
    Q.  There is one meeting room in a firm. You are given two arrays, start and end each of size N.For an index ‘i’, start[i] denotes the 
        starting time of the ith meeting while end[i]  will denote the ending time of the ith meeting. Find the maximum number of meetings 
        that can be accommodated if only one meeting can happen in the room at a  particular time. Print the order in which these meetings 
        will be performed.
*/

#include <bits/stdc++.h>
using namespace std;

struct data
{
    int s, e, p;
};

class Solution 
{ 
public:
    bool static comp(data d1, data d2)
    {
        return d1.e < d2.e;
    }

    int nMeetings(vector<int> start, vector<int> end)
    {
        vector<data> meetings;
        for(int i = 0; i < start.size(); i++)
        {
            data d;
            d.s = start[i]; 
            d.e = end[i]; 
            d.p = i; 
            meetings.push_back(d);
        }

        sort(meetings.begin(), meetings.end(), comp);

        int cnt = 0, freeTime = 0;
        for(int i = 0; i < meetings.size(); i++)
        {
            if(meetings[i].s > freeTime)
            {
                freeTime = meetings[i].e;
                cnt++;
            }
        }
        return cnt;
    }
};

int main()
{
    vector<int> start = {10, 12, 20};
    vector<int> end = {20, 25, 30};
    Solution ob;
    cout << ob.nMeetings(start, end);

    return 0;
}