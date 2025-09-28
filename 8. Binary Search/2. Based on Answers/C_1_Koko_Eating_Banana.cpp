/*
    Q.  Koko loves to eat bananas. There are n piles of bananas, the ith pile has piles[i] bananas. 
        The guards have gone and will come back in h hours.
        Koko can decide her bananas-per-hour eating speed of k. Each hour, she chooses some pile of bananas and eats k 
        bananas from that pile. If the pile has less than k bananas, she eats all of them instead and will not eat any more 
        bananas during this hour.
        Koko likes to eat slowly but still wants to finish eating all the bananas before the guards return.

        Return the minimum integer k such that she can eat all the bananas within h hours.

        Example 1:

            Input: piles = [3,6,7,11], h = 8
            Output: 4
*/

#include <bits/stdc++.h>
using namespace std;

int findMax(vector<int> &v) 
{
    int maxi = INT_MIN;
    int n = v.size();
    for (int i = 0; i < n; i++) maxi = max(maxi, v[i]);
    return maxi;
}

int calculateTotalHours(vector<int> &v, int hourly) 
{
    int totalH = 0;
    int n = v.size();
    for (int i = 0; i < n; i++) totalH += ceil((double)(v[i]) / (double)(hourly));
    return totalH;
}

int minimumRateToEatBananas(vector<int> v, int h) 
{
    int low = 1, high = findMax(v);

    while (low <= high) 
    {
        int mid = (low + high) / 2;
        int totalH = calculateTotalHours(v, mid);
        if (totalH <= h) high = mid - 1;
        else low = mid + 1;
    }
    return low;
}

int main()
{
    vector<int> v = {7, 15, 6, 3};
    int h = 8;
    int ans = minimumRateToEatBananas(v, h);
    cout << "Koko should eat atleast " << ans << " bananas/hr.\n";
    return 0;
}