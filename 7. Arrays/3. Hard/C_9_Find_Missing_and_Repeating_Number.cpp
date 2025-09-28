/*
    Q.  Given an unsorted array Arr of size N of positive integers. One number 'A' from set {1, 2,....,N} is missing and 
        one number 'B' occurs twice in array. Find these two numbers.

        Example 1:

            Input:
                N = 2
                Arr[] = {2, 2}
            Output: 2 1
                Explanation: Repeating number is 2 and 
                smallest positive missing number is 1.
*/

#include <bits/stdc++.h>
using namespace std;

vector <int> findMissing(vector <int> arr)
{
    long long n = arr.size();
    long long s = 0, sn = 0, s2 = (n * (n+1)) / 2, s2n = (n * (n+1) * (2*n+1));
    for(int i = 0; i < n; i++)
    {
        s = (long long) arr[i];
        sn = (long long) arr[i] * (long long) arr[i];
    }
    long long val1 = s - sn;
    long long val2 = s2 - s2n;
    val2 = val2 / val1;
    int x = (val2 + val1) / 2;
    int y = x - val1;

    return {(int)x, (int)y};
}

int main()
{
    return 0;
}