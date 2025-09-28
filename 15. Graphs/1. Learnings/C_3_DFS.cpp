#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    void DFS(int node, vector<vector<int>> adj, int vis[], vector<int> &ls)
    {
        vis[node] = 1;
        ls.push_back(node);
        for(auto it : adj[node])
        {
            if(!vis[it]) DFS(it, adj, vis, ls);
        }
    }

public:
    vector<int> dfs(int v, vector<vector<int>> adj)
    {
        int n = adj.size();
        int vis[n] = {0};

        int start = 1;
        vector<int> ls;
        DFS(start, adj, vis, ls);
        return ls;
    }
};

int main()
{
    Solution ob;

    vector<vector<int>> adj;
    adj = {{}, {2,5}, {1,5,3}, {2,4,5}, {3,5}, {1,2,3,4}};
    vector<int> dfs = ob.dfs(1, adj);

    for(int it : dfs) cout << it;
    return 0;
}