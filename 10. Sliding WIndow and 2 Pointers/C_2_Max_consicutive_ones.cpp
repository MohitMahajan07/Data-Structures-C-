/*
    Q.  Given a binary array nums and an integer k, return the maximum number of consecutive 1's in the array if you can flip at most k 0's.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int maxLength(vector <int> arr, int k)
    {
        int l = 0, r = 0, maxL = 0, zeros = 0;
        while(r < arr.size())
        {
            if(arr[r] == 0) zeros++;
            if(zeros > k) 
            {
                if(arr[l] == 0) zeros--;
                l++;
            }
            if(zeros <= k) 
            {
                int len = r-l+1;
                maxL = max(len, maxL);
            }
            r++;
        }
        return maxL;
    }
};

int main()
{
    Solution ob;
    
    vector <int> arr = {0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1};
    cout << ob.maxLength(arr, 3);
    return 0;
}