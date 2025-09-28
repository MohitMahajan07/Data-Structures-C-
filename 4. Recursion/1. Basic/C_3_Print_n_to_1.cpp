#include <bits/stdc++.h>
 using namespace std;
 
 void print(int i, int n)
 {
    if(i < 1)
        return;
    
    cout << i << endl;
    
    print(i-1, n);
 }
 
 int main()
 {
    int a;

    cout << "Enter number of iterations : ";
    cin >> a;
    
    print(a, a);
    
    return 0;
 }