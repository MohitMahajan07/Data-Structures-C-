/*
    Q.  Find the square root of the given integer using binary search.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int floorSqrt(int k) 
    {
        int low = 1, high = k, ans = 1;

        while(low <= high)
        {
            int mid = (low + high) / 2;
            long long val = (mid * mid);

            if(val <= k)
            {
                ans = mid;
                low = mid + 1;
            }
            else high = mid - 1;
        }
        return ans;
    }
};

int main()
{
    return 0;
}