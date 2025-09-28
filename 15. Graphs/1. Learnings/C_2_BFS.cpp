#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> bfs(int v, vector<vector<int>> adj)
    {
        int n = adj.size();
        int vis[n] = {0};
        vis[v] = 1;
        queue<int> que;
        que.push(v);
        vector<int> bfs;
        while(!que.empty())
        {
            int node = que.front();
            que.pop();
            bfs.push_back(node);

            for(auto it : adj[node])
            {
                if(!vis[it])
                {
                    vis[it] = 1;
                    que.push(it);
                }
            }
        }
        return bfs;
    }
};

int main()
{
    Solution ob;

    vector<vector<int>> adj;
    adj = {{}, {2,5}, {1,5,3}, {2,4,5}, {3,5}, {1,2,3,4}};
    vector<int> bfs = ob.bfs(1, adj);

    for(int it : bfs) cout << it;
    return 0;
}