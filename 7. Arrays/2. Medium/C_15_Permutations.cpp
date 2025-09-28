#include <bits/stdc++.h>
using namespace std;

class Solution 
{
private:
    void permuteRec(vector<int>& s, int idx, vector<vector<int>>& ans)
    {
        // Base case
        if (idx == s.size() - 1) 
        {
            ans.push_back(s);
            return;
        }

        for (int i = idx; i < s.size(); i++) 
        {
            // Swapping 
            swap(s[idx], s[i]);

            // First idx+1 characters fixed
            permuteRec(s, idx + 1, ans);

            // Backtrack
            swap(s[idx], s[i]);
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) 
    {
        vector<vector<int>> ans;
        permuteRec(nums, 0, ans);
        return ans;
    }
};

int main()
{
    Solution ob;
    vector<int> arr = {1,2,3,4};
    int tar = 7;
    vector<vector<int>> ans = ob.permute(arr);

    for(auto it : ans)
    {
        for(int i : it) cout << i << " ";
        cout << endl;
    }

    return 0;
}