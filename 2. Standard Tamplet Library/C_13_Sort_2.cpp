#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{

    // For Array

    int arr[] = {4, 2, 1};
    sort(arr, arr + 3, greater<int>()); // Descending
    cout << arr[0] << " " << arr[1] << " " << arr[2] << endl;

    // For Vector

    vector<int> vec = {4,2,1};
    sort(vec.begin(), vec.end(), greater<int>());  // Descending
    cout<<vec[0]<<" "<<vec[1]<<" "<<vec[2];

    return 0;
}