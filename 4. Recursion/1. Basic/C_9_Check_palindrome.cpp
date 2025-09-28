#include <bits/stdc++.h>
using namespace std;


bool checkPalindrome(int i, int n, string a)
{
    if(i >= n/2) return true;
    if(a[i] != a[n-i-1]) return false;
    return checkPalindrome(i+1, n, a);
}

int main()
{
    string word;
    cout << "Enter a word : "; cin >> word;
    
    if(checkPalindrome(0, word.length(), word)) cout << word << " is a palindrome.";
    else cout << word << " is not a palindrome.";
    return 0;
}