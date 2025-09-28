/*
    Q.  Given an array of integers. Find the Inversion Count in the array. 
        Inversion Count: For an array, inversion count indicates how far (or close) the array is from being sorted. If the array is already sorted then the inversion count is 0.
        If an array is sorted in the reverse order then the inversion count is the maximum. 
        Formally, two elements a[i] and a[j] form an inversion if a[i] > a[j] and i < j.
                
        Example 1:

            Input: N = 5, arr[] = {2, 4, 1, 3, 5}
            Output: 3
            Explanation: The sequence 2, 4, 1, 3, 5 
                has three inversions (2, 1), (4, 1), (4, 3).
*/

// #include <bits/stdc++.h>
// using namespace std;

// int merg(vector <int> &arr, int low, int mid, int high);
// int mergSort(vector <int> &arr, int low, int high);

// int merg(vector <int> &arr, int low, int mid, int high)
// {
//     int left = low, right = mid+1, cnt = 0;

//     while(left <= mid && right <= high)
//     {
//         if(arr[left] <= arr[right])
//         {
//             left++;
//         }
//         else 
//         {
//             cnt += (mid - left + 1);
//             right++;
//         }
//     }

//     while (left <= mid) left++;
//     while (right <= high) right++;

//     return cnt;
// }

// int mergSort(vector <int> &arr, int low, int high)
// {
//     int cnt = 0;
//     if(low >= high) return cnt;

//     int mid = (low + mid) / 2;
//     cnt += mergSort(arr, low, mid);
//     cnt += mergSort(arr, mid + 1, high);
//     cnt += merg(arr, low, mid, high);

//     return cnt;
// }

// int main()
// {
//     vector <int> arr = {2, 4, 1, 3, 5};

//     int x = mergSort(arr, 0, arr.size());
//     cout <<"ans is : " << x;

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int merge(vector<int> &arr, int low, int mid, int high) 
{
    vector<int> temp;
    int left = low;
    int right = mid + 1;
    int cnt = 0;

    while (left <= mid && right <= high) 
    {
        if (arr[left] <= arr[right]) 
        {
            temp.push_back(arr[left]);
            left++;
        }
        else 
        {
            temp.push_back(arr[right]);
            cnt += (mid - left + 1);
            right++;
        }
    }
    while (left <= mid) 
    {
        temp.push_back(arr[left]);
        left++;
    }
    while (right <= high) 
    {
        temp.push_back(arr[right]);
        right++;
    }
    for (int i = low; i <= high; i++) arr[i] = temp[i - low];

    return cnt; // Modification 3
}

int mergeSort(vector<int> &arr, int low, int high) 
{
    int cnt = 0;
    if (low >= high) return cnt;
    int mid = (low + high) / 2 ;
    cnt += mergeSort(arr, low, mid);
    cnt += mergeSort(arr, mid + 1, high);
    cnt += merge(arr, low, mid, high);
    return cnt;
}

int numberOfInversions(vector<int>&a, int n) 
{
    return mergeSort(a, 0, n - 1);
}
    
int main()
{
    vector<int> a = {2, 4, 1, 3, 5};
    int n = 5;
    int cnt = numberOfInversions(a, n);
    cout << "The number of inversions are: "
         << cnt << endl;
    return 0;
}