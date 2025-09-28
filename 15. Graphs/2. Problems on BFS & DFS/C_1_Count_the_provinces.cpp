/*
    Q.  There are n cities. Some of them are connected, while some are not. If city a is connected directly with city b, and city b is connected 
        directly with city c, then city a is connected indirectly with city c. 
        A province is a group of directly or indirectly connected cities and no other cities outside of the group.
        You are given an n x n matrix isConnected where isConnected[i][j] = 1 if the ith city and the jth city are directly connected, and 
        isConnected[i][j] = 0 otherwise.
        Return the total number of provinces.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
// Function to mark all the connected nodes
    void dfs(vector<int> adj[], int node, int vis[])
    {
        vis[node] = 1;
        for(auto it : adj[node])
        {
            if(!vis[it]) dfs(adj, it, vis);
        }
    }   

public:
    int cntProvinces(vector<int> adj[], int v)
    {
        int cnt = 0;
        int vis[v] = {0};

        // Count proviences 
        for(int i = 1; i < v; i++)
        {
            // If a node is unvisited : new provience starts 
            if(!vis[i]) 
            {
                cnt++;
                dfs(adj, i, vis);
            }
        }
        return cnt;
    }
};

int main()
{
    Solution ob;
    vector<int> adj[] = {{}, {2,5}, {1,5,3}, {2,4,5}, {3,5}, {1,2,3,4}};
    cout << ob.cntProvinces(adj, 5);
    return 0;
}