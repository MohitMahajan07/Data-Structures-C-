/*
    Q.  Given an array containing N integers and an integer K., 
        Your task is to find the length of the longest Sub-Array with the sum of the elements equal to the given value K.

            Input :
                A[] = {10, 5, 2, 7, 1, 9}
                K = 15
            Output : 4
            Explanation:
                The sub-array is {5, 2, 7, 1}

*/

#include <bits/stdc++.h>
using namespace std;

int longestsubarray(vector <int> arr, int k)
{
    long long sum = 0;
    int maxlen = 0;
    unordered_map <long long, int> presum;

    for(int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        if(sum == k) maxlen = max(maxlen, i+1);
        long long rem = sum - k;
        if(presum.find(rem) != presum.end()) maxlen = max(maxlen, i - presum[rem]);
        if(presum.find(sum) == presum.end()) presum[sum] = i;
    }
    return maxlen;
}

int main()
{
    vector<int> arr = {1, 2, 3, 1, 1, 1, 1, 3, 3};
    cout << longestsubarray(arr, 6);
    return 0;
}