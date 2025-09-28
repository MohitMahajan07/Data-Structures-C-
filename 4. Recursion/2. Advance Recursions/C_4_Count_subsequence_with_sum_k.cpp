#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int subsequenceSum(vector<int>& arr, int n, int i, int& s, int sum)
    {
        // Base case (push subsequence in ans list)
        if(i == n)
        {
            if(s == sum) return 1;
            return 0;
        }

        // Take that element
        s += arr[i];

        int left = subsequenceSum(arr, n, i+1, s, sum);

        // Not taking the element
        s -= arr[i];
        int right = subsequenceSum(arr, n, i+1, s, sum);

        return left + right;
    }
};

int main()
{
    Solution s;
    vector<int> arr = {5,2,3,10,6,8};
    int sum = 0;

    cout << s.subsequenceSum(arr, arr.size(), 0, sum, 10);

    return 0;
}