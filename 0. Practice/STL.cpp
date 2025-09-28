/*
STANDARD TEMPLATE LIBRARY (STL)

Containers :
    1. Vector
    2. List
    3. Stack
    4. Queue
    5. Priority_Queue
    6. Set
    7. Map
    8. Pairs

Algorithms :
    1. sort()
    2. reverse()
    3. max_element()
    4. min_element()
*/

#include <bits/stdc++.h>
using namespace std;

void vectors()
{
    // Declare
    vector <int> arr;
    
    // Initialize
    arr = {1, 2, 3, 4, 5, 6, 7};
    arr.push_back(1);
    arr.push_back(2);
    arr.push_back(3);
    
    // Size of vector
    int s = arr.size();

    // Delete element
    arr.pop_back();
    arr.clear();

    // Traverse 
    arr.front();
    arr.back();
    cout << arr[0];
    cout << arr[1];
    cout << arr[2];

    // Check for empty
    arr.empty();

    // Insert
    vector<int>::iterator it = arr.begin() + 5;
    auto it = arr.begin();
    arr.insert(it, 5);

    // Erase
    auto it = arr.begin() + 2;
    arr.erase(it);

    // Sorting  
    // Ascending
    sort(arr.begin(), arr.end());   
    // Descending
    sort(arr.begin(), arr.end(), greater<int>());  

    vector<pair<int, int>> vec;
    vec = {{1,2}, {3,4}, {5,6}, {7,8}, {9,10}};
    sort(vec.begin(), vec.end(), sortbysec);
}

bool sortbysec(const pair<int, int> &a, 
                const pair<int, int> &b)
{
    return (a.second < b.second);
}

void stacks()
{
    // Declare
    stack <int> st;
    
    // Initialize
    st.push(1);
    st.push(2);
    st.push(3);

    // Traverse
    st.top();

    // Delete
    st.pop();

    // Check
    st.empty();
}

void queues()
{
    // Declare
    queue <int> qu;
    
    // Initialize
    qu.push(1);
    qu.push(2);
    qu.push(3);

    // Traverse
    qu.front();
    qu.back();

    // Delete
    qu.pop();

    // Check
    qu.empty();
}