/*
    Q.  Given an array A of positive integers. Your task is to find the leaders in the array. 
        An element of array is a leader if it is greater than or equal to all the elements to its right side. 
        The rightmost element is always a leader. 

        Example 1:

            Input:
                n = 6
                A[] = {16,17,4,3,5,2}
            Output: 
                17 5 2
            Explanation: 
                The first leader is 17 
                as it is greater than all the elements
                to its right.  Similarly, the next 
                leader is 5. The right most element 
                is always a leader so it is also 
                included.
*/

#include <bits/stdc++.h>
using namespace std;

vector <int> leaders(vector <int> nums)
{
    int maxi = INT_MIN, n = nums.size();
    vector <int> ans;

    for(int i = (n-1); i >= 0; i--)
    {
        if(nums[i] > maxi) ans.push_back(nums[i]);
        maxi = max(maxi, nums[i]);
    }
    sort(ans.begin(), ans.end());
    return ans;
}

int main()
{
    return 0;
}