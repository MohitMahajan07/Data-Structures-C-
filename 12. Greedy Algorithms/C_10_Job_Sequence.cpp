/*
    Q.  Given a set of n jobs where each jobi has a deadline and profit associated with it.
        Each job takes 1 unit of time to complete and only one job can be scheduled at a time. We earn the profit associated with a job if 
        and only if the job is completed by its deadline.
        Find the number of jobs done and the maximum profit.
*/

#include <bits/stdc++.h>
using namespace std;

struct Jobs
{
    int s, d, p;
};

class Solution
{
public:
    bool static comp(Jobs j1, Jobs j2)
    {
        return j1.p > j2.p;
    } 

    vector<int> JobScheduling(vector<int> start, vector<int> deadline, vector<int> profit) 
    { 
        vector<Jobs> arr; 
        int x = INT_MIN;
        for(int i = 0; i < start.size(); i++)
        {
            x = max(x, deadline[i]);
            Jobs temp;
            temp.s = start[i];
            temp.d = deadline[i];
            temp.p = profit[i];
            arr.push_back(temp);
        }

        sort(arr.begin(), arr.end(), comp);
        
        vector<int> hash(x+1, -1);

        int maxProfit = 0, cnt = 0; 

        for(int i = 0; i < arr.size(); i++)
        {
            for(int j = arr[i].d; j > 0; j--)
            {
                if(hash[j] == -1)
                {
                    hash[j] = i;
                    cnt++;
                    maxProfit += arr[i].p;
                    break;
                }
            }
        }
        return {cnt, maxProfit};
    }
};

int main()
{
    Solution ob;

    vector<int> start = {1,2,3,4,5};
    vector<int> deadline = {2,1,2,1,1};
    vector<int> profit = {100,19,27,25,15};
    vector<int> ans = ob.JobScheduling(start, deadline, profit);

    cout << ans[0] << " " << ans[1];
    return 0;
}