/*
    Q.  You are visiting a farm that has a single row of fruit trees arranged from left to right. The trees are represented by an integer array of arr[],
        where arr[i]  is the type of fruit the ith tree produces.
        You want to collect as much fruit as possible. However, the owner has some strict rules that you must follow :

        You only have two baskets, and each basket can only hold a single type of fruit. There is no limit on the amount of fruit each basket can hold.
        Starting from any tree of your choice, you must pick exactly one fruit from every tree (including the start tree) while moving to the right. 
        The picked fruits must fit in one of the baskets.
        Once you reach a tree with fruit that cannot fit in your baskets, you must stop.
        Given the integer array of fruits, return the maximum number of fruits you can pick.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int maxLength(vector <int> arr)
    {
        unordered_map <int, int> mpp;
        int l = 0, r = 0, maxL = 0;

        while(r < arr.size())
        {
            mpp[arr[r]]++;
            if(mpp.size() > 2)
            {
                mpp[arr[l]]--;
                if(mpp[arr[l]] == 0) mpp.erase(arr[l]);
                l++;
            }
            if(mpp.size() <= 2) maxL = max(maxL, r-l+1);
            r++;
        }
        return maxL; 
    }
};

int main()
{
    Solution ob; 

    vector <int> arr = {3,3,3,1,2,1,1,2,3,3,4};
    cout << ob.maxLength(arr);

    return 0;
}