/*
    Q.  Farmer John has built a new long barn, with N (2 <= N <= 100,000) stalls. The stalls are located along a straight line at positions x1 ... xN (0 <= xi <= 1,000,000,000).
        His C (2 <= C <= N) cows don't like this barn layout and become aggressive towards each other once put into a stall. To prevent the cows from hurting each other, FJ wants to assign the cows to the stalls, such that the minimum distance between any two of them is as large as possible. What is the largest minimum distance?

        Input
            t – the number of test cases, then t test cases follows.
            * Line 1: Two space-separated integers: N and C
            * Lines 2..N+1: Line i+1 contains an integer stall location, xi
        Output
            For each test case output one integer: the largest minimum distance.

        Example
            Input:
                [0, 3, 4, 7, 10, 9]
            Output:
                3
*/

#include <bits/stdc++.h>
using namespace std;

bool canWePlace(vector<int> &stalls, int dist, int cows) 
{
    int n = stalls.size(); //size of array
    int cntCows = 1; //no. of cows placed
    int last = stalls[0]; //position of last placed cow.
    for (int i = 1; i < n; i++) 
    {
        if (stalls[i] - last >= dist) 
        {
            cntCows++; //place next cow.
            last = stalls[i]; //update the last location.
        }
        if (cntCows >= cows) return true;
    }
    return false;
}

int aggressiveCows(vector<int> &stalls, int k) 
{
    int n = stalls.size(); //size of array
    sort(stalls.begin(), stalls.end()); //sort the stalls[]:
    
    int low = 1, high = stalls[n - 1] - stalls[0];
    //apply binary search:
    while (low <= high) 
    {
        int mid = (low + high) / 2;
        if (canWePlace(stalls, mid, k) == true) low = mid + 1;
        else high = mid - 1;
    }
    return high;
}

int main()
{
    return 0;
}