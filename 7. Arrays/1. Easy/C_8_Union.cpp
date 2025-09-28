#include <bits/stdc++.h>
using namespace std;

vector <int> unionArr(vector <int> &a, vector <int> &b)
{
    vector <int> ans;
    
    for(int i = 0; i < a.size(); i++)
    {
        ans.push_back(a[i]);
    }
    for(int i = 0; i < b.size(); i++)
    {
        ans.push_back(b[i]);
    }

    sort(ans.begin(), ans.end());

    int c = 0;

    while(c < ans.size()-1)
    {
        if(ans[c] == ans[c+1])
        {
            ans.erase(ans.begin() + c);
            c--;
        }
        c++;
    }

    return ans;
}

int main()
{
    int n; 
    cout << "Enter range of array1 : ";
    cin >> n;

    // array Input
    vector <int> arr1;
    int x1;

    for(int i = 0; i < n; i++)
    {   
        cout << "Enter " << i << " element : "; cin >> x1;
        arr1.push_back(x1);
    }


    int n2; 
    cout << "Enter range of array2 : ";
    cin >> n2;

    // array Input
    vector <int> arr2;
    int x2;

    for(int i = 0; i < n2; i++)
    {   
        cout << "Enter " << i << " element : "; cin >> x2;
        arr2.push_back(x2);
    }

    vector <int> ans = unionArr(arr1, arr2);

    // After Rotation 
    for(auto it : ans)
    {
        cout << it << " ";
    }

    return 0;
}