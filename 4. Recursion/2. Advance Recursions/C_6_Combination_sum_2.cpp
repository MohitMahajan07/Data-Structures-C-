#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void combinationSum2(vector<int>& arr, int n, int ind, vector<vector<int>>& ans, vector<int>& temp, int target)
    {
        // Base Case
        if(target == 0) 
        {
            ans.push_back(temp);
            return;
        }

        for(int i = ind; i < n; i++)
        {
            // If it is the same element that we picked
            if(i > ind && arr[i] == arr[i-1]) continue;

            // If sum excedes
            if(arr[i] > target) break;

            temp.push_back(arr[i]);
            combinationSum2(arr, n, i+1, ans, temp, target - arr[i]);
            temp.pop_back();
        }
    }
};

int main()
{
    Solution s;
    vector<int> arr = {1,1,1,2,2};

    vector<int> temp;
    vector<vector<int>> ans;

    s.combinationSum2(arr, arr.size(), 0, ans, temp, 4);

    for(auto i : ans)
    {
        for(int it : i) cout << it << " ";
        cout << endl;
    }

    return 0;
}