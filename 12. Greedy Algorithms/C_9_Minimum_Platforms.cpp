/*
    Q.  Given arrival and departure times of all trains that reach a railway station. Find the minimum number of platforms required for the
        railway station so that no train is kept waiting. Consider that all the trains arrive on the same day and leave on the same day. 
        Arrival and departure time can never be the same for a train but we can have arrival time of one train equal to departure time of the other. 
        At any given instance of time, same platform can not be used for both departure of a train and arrival of another train. In such cases, we 
        need different platforms.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minPlatforms(vector<int> arrival, vector<int> departure)
    {
        sort(arrival.begin(), arrival.end());
        sort(departure.begin(), departure.end());

        int l = 1, r = 0, cnt = 1, minPlatforms = 1;
        while(l < arrival.size())
        {
            if(arrival[l] <= departure[r]) cnt++, l++;
            else cnt--, r++;

            minPlatforms = max(minPlatforms, cnt);
        }
        return minPlatforms;
    }
};

int main()
{
    Solution ob;

    vector<int> arr1 = {900, 1235, 1100};
    vector<int> arr2 = {1000, 1240, 1200};

    cout << ob.minPlatforms(arr1, arr2);
    
    return 0;
}