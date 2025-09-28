#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void printSubsequence(vector<int>& arr, int n, int i, vector<vector<int>>& ans, vector<int>& temp)
    {
        // Base case (push subsequence in ans list)
        if(i == n)
        {
            ans.push_back(temp);
            return;
        }

        // Take that element
        temp.push_back(arr[i]);
        printSubsequence(arr, n, i+1, ans, temp);

        // Not taking the element
        temp.pop_back();
        printSubsequence(arr, n, i+1, ans, temp);
    }
};

int main()
{
    Solution s;
    vector<int> arr = {3,1,2};

    vector<int> temp;
    vector<vector<int>> ans;

    s.printSubsequence(arr, arr.size(), 0, ans, temp);

    for(auto i : ans)
    {
        for(int it : i) cout << it << " ";
        cout << endl;
    }

    return 0;
}