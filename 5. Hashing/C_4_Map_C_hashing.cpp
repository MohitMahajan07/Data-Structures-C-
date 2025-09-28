#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Input of String

    string word;
    cout << "Enter word : ";
    cin >> word;

    // Hasing 

    unordered_map <char, int> mp;
    for(int i = 0; i < word.length(); i++)
    {
        mp[word[i]]++ ;
    }
    
    // Fetching 

    int q;
    char ch;
    cout << "Enter number of element to be fetched : ";
    cin >> q; 
    while(q--)
    {
        cout << "Enter character : ";
        cin >> ch;
        cout << ch << " : " << mp[ch] << endl;
    }
    return 0;
}