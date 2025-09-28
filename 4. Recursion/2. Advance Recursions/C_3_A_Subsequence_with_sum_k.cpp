#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool subsequenceSum(vector<int>& arr, int n, int i, int& s, vector<vector<int>>& ans, vector<int>& temp, int sum)
    {
        // Base case (push subsequence in ans list)
        if(i == n)
        {
            if(s == sum)
            {
                ans.push_back(temp);
                return true;
            }
            return false;
        }

        // Take that element
        temp.push_back(arr[i]);
        s += arr[i];

        if(subsequenceSum(arr, n, i+1, s, ans, temp, sum)) return true;

        // Not taking the element
        temp.pop_back();
        s -= arr[i];
        if(subsequenceSum(arr, n, i+1, s, ans, temp, sum)) return true;

        return false;
    }
};

int main()
{
    Solution s;
    vector<int> arr = {1,1,2};

    vector<int> temp;
    vector<vector<int>> ans;
    int sum = 0;

    s.subsequenceSum(arr, arr.size(), 0, sum, ans, temp, 2);

    for(auto i : ans)
    {
        for(int it : i) cout << it << " ";
        cout << endl;
    }

    return 0;
}