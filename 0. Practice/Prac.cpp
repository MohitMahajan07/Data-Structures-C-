#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> arr = {3,4,2,1,5,3};

    int ans = INT_MAX;
    for(int i = 0; i < arr.size(); i++)
    {
        int x = 1, j = i+1;
        while(j < arr.size())
        {
            x++;
            if(arr[i] == arr[j])
            {
                if(x > 1) ans = min(ans, x);
                break;
            }
            j++;
        }
    }
    if(ans == INT_MAX) cout << -1;
    else cout << ans;
    return 0;
}