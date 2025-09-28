#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Input of String

    string word;
    cout << "Enter word : ";
    cin >> word;

    // Hasing 

    int hash[256] = {0};
    for(int i = 0; i < word.length(); i++)
    {
        hash[word[i]] += 1;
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
        cout << ch << " : " << hash[ch] << endl;
    }
    return 0;
}