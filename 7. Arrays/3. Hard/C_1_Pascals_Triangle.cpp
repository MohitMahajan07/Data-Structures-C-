/*
    Q.  Given an integer numRows, return the first numRows of Pascal's triangle.
        In Pascal's triangle, each number is the sum of the two numbers directly above it as shown:

        Example 1:
            Input: numRows = 5
            Output: [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
    public:
        vector<int> rows(int n)
        {
            vector <int> row;
            int ans = 1;
            row.push_back(1);

            for(int i = 0; i < n; i++)
            {
                ans = ans * (n - i);
                ans = ans / (i+1);
                row.push_back(ans);
            }

            return row;
        } 
    public:
        vector<vector<int>> generate(int numRows) 
        {
            vector<vector<int>> ans;
            for(int i = 0; i < numRows; i++) ans.push_back(rows(i));
            return ans;
        }
};


int main()
{
    return 0;
}