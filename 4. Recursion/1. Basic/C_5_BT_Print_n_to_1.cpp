#include <bits/stdc++.h>
 using namespace std;
 
 void print(int i, int n)
 {
    if(i > n)
        return;
    
    print(i+1, n);
    
    cout << i << endl;
 }
 
 int main()
 {
    int a;

    cout << "Enter number of iterations : ";
    cin >> a;
    
    print(1, a);

    return 0;
 }