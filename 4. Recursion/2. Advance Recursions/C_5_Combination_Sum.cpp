#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void combinationSum(vector<int>& arr, int n, int i, vector<vector<int>>& ans, vector<int>& temp, int sum)
    {
        // Base case (push subsequence in ans list)
        if(i == n)
        {
            if(sum == 0)
            {
                ans.push_back(temp);
            }
            return;
        }

        // Take that element
        if(arr[i] <= sum)
        {
            temp.push_back(arr[i]);
            combinationSum(arr, n, i, ans, temp, sum - arr[i]);
            temp.pop_back();
        }

        combinationSum(arr, n, i+1, ans, temp, sum);
    }
};

int main()
{
    Solution s;
    vector<int> arr = {2,3,6,7};

    vector<int> temp;
    vector<vector<int>> ans;

    s.combinationSum(arr, arr.size(), 0, ans, temp, 7);

    for(auto i : ans)
    {
        for(int it : i) cout << it << " ";
        cout << endl;
    }

    return 0;
}