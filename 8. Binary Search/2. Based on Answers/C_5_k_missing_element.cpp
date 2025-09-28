/*
    Q.  Given an array arr of positive integers sorted in a strictly increasing order, and an integer k.
        Return the kth positive integer that is missing from this array.

        Example 1:

            Input: arr = [2,3,4,7,11], k = 5
            Output: 9
            Explanation: The missing positive integers are [1,5,6,8,9,10,12,13,...]. The 5th missing positive integer is 9.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int findKthPositive(vector<int>& arr, int k) 
    {
        int high = arr.size() - 1, low = 0;

        while(low <= high)
        {
            int mid = (low + high) / 2;
            int missing = arr[mid] - (mid + 1);

            if(missing < k) low = mid + 1;
            else high = mid - 1;
        }
        return high + 1 + k;
    }
};

int main()
{
    return 0;
}