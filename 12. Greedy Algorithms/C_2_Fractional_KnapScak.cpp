/*
    Q.  The weight of N items and their corresponding values are given. We have to put these items in a knapsack of weight W such that the 
        total value obtained is maximized.
        Note: We can either take the item as a whole or break it into smaller units.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool static comp(vector<int> a, vector<int> b) 
    {
        double r1 = (double) a[0] / (double) a[1];
        double r2 = (double) b[0] / (double) b[1];
        return r1 > r2;
    }   
public:
    double fractionalKnapSack(vector<vector<int>> items, int weight)
    {
        double total = 0.0;
        int curWeight = 0;
        sort(items.begin(), items.end(), comp);

        for(int i = 0; i < items.size(); i++)
        {
            if(curWeight + items[i][1] <= weight)
            {
                curWeight += items[i][1];
                total += items[i][0];
            }
            else 
            {
                int remaining = weight - curWeight;
                total += (items[i][0] / (double) items[i][1]) * (double) remaining;
                break;
            }
        }
        return total;
    }
};

int main()
{
    Solution ob;
    vector<vector<int>> items = {{100,20}, {60,10}, {100,50}, {200,50}};
    cout << ob.fractionalKnapSack(items, 90);

    return 0;
}