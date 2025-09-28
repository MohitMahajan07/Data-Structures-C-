#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    int maxArea(vector<int>& height) 
    {
        int maxWater = INT_MIN, n = height.size();

        int left = 0, right = n-1;
        while(left < right)
        {
            int len = min(height[left], height[right]);
            int bre = right - left;
            int area = len * bre;
            maxWater = max(maxWater, area);
            if(height[left] < height[right]) left++;
            else right--;
        }
        return maxWater;
    }
};

int main()
{
    Solution ob;
    vector<int> arr = {1,8,6,2,5,4,8,3,7};
    cout << ob.maxArea(arr);

    return 0;
}