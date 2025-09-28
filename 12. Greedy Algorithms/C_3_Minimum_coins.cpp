/*
    Q.  Given a value V, if we want to make a change for V Rs, and we have an infinite supply of each of the denominations in Indian currency, 
        i.e., we have an infinite supply of { 1, 2, 5, 10, 20, 50, 100, 500, 1000} valued coins/notes, what is the minimum number of coins and/or 
        notes needed to make the change.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> minimumCoin(vector<int> coins, int total)
    {
        sort(coins.begin(), coins.end());
        vector<int> ans;
        int n = coins.size();
        for(int i = n-1; i >= 0; i--)
        {
            while(total >= coins[i])
            {
                total -= coins[i];
                cout << total << endl;
                ans.push_back(coins[i]);
            }
        }
        return ans;
    }
};

int main()
{
    Solution ob;
    vector<int> coins = {186,419,83,408};
    vector<int> ans = ob.minimumCoin(coins, 6249);

    for(int i : ans) cout << i << " ";
    return 0;
}