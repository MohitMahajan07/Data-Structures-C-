/*
    Q.  Given a list of job durations representing the time it takes to complete each job. Implement the Shortest Job First algorithm to 
        find the average waiting time for these jobs.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int avgWatingTime(vector<int> jobs)
    {   
        sort(jobs.begin(), jobs.end());
        int watingTime = 0, time = 0;

        for(int i = 0; i < jobs.size(); i++)
        {
            watingTime += time; 
            time += jobs[i];
        }
        return (watingTime / jobs.size());
    }
};

int main()
{
    Solution ob;

    vector<int> jobs = {1,2,3,4};
    cout << ob.avgWatingTime(jobs);

    return 0;
}