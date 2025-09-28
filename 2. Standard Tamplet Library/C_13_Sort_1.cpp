#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{

    // For Array

    int arr[] = {4, 2, 1};
    sort(arr, arr + 3);
    cout << arr[0] << " " << arr[1] << " " << arr[2] << endl;

    // For Vector

    vector<int> vec = {4, 2, 1};
    sort(vec.begin(), vec.end());
    cout << vec[0] << " " << vec[1] << " " << vec[2];

    return 0;
}