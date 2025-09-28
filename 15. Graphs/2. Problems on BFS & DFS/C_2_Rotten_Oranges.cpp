/*
    Q.  You are given an m x n grid where each cell can have one of three values:

        0 representing an empty cell,
        1 representing a fresh orange, or
        2 representing a rotten orange.
        Every minute, any fresh orange that is 4-directionally adjacent to a rotten orange becomes rotten.

        Return the minimum number of minutes that must elapse until no cell has a fresh orange. If this is impossible, return -1.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int timeTaken(vector<vector<int>>& grid)
    {
        // rows and coloumns of grid
        int n = grid.size(), m = grid[0].size();

        // queue for BFS
        queue <pair <pair<int, int>, int>> que;

        // Visited array
        int vis[n][m];

        // mark the visited array
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(grid[i][j] == 2)
                {
                    que.push({{i, j}, 0});
                    vis[i][j] = 2;
                }
                else vis[i][j] = 0;
            }
        }

        // Delta rows and coloumns
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        // BFS
        int time = 0;
        
        while(!que.empty())
        {
            // Extracting the details
            int r = que.front().first.first;
            int c = que.front().first.second;
            int t = que.front().second;
            que.pop();

            // Checking the maximun time
            time = max(time, t);

            // Rotten neighbouring oranges
            for(int i = 0; i < 4; i++)
            {
                // new row and coloumn
                int nrow = r + drow[i];
                int ncol = c + dcol[i];

                // Check for Rotten or can be mark rotten
                if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m
                    && vis[nrow][ncol] != 2 && grid[nrow][ncol] == 1)
                {
                    que.push({{nrow, ncol}, t + 1});
                    vis[nrow][ncol] = 2;
                }
            }
        }

        // Check if any orange left fresh then return -1
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(vis[i][j] != 2 && grid[i][j] == 1) return -1;
            }
        }
        
        return time;
    }
};

int main()
{
    Solution ob;
    vector<vector<int>> grid = {{0,1,2}, {0,1,1}, {2,1,1}};

    cout << ob.timeTaken(grid);
    return 0;
}