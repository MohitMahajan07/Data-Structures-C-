#include <bits/stdc++.h>
using namespace std;

class Encoder
{
private:
    unordered_map<char, char> enc;
    unordered_map<char, char> dec;

    void EncryptionData()
    {
        enc[' '] = '-';
        for(char ch = 'A'; ch <= 'z'; ch++) enc[ch] = ch-40;
        for(char ch = '0'; ch <= '9'; ch++) enc[ch] = ch+40;
    }
    void DecryptionData()
    {
        dec['-'] = ' ';
        for(auto it : enc) dec[it.second] = it.first;
    }

public:
    string encryptS(string s)
    {
        EncryptionData();
        string str = "";
        for(char c : s) str += enc[c];
        return str;
    }
    string decryptS(string s)
    {
        if(enc.empty()) EncryptionData();
        DecryptionData();
        string str = "";
        for(char c : s) str += dec[c];
        return str;
    }
};

int main()
{
    Encoder ob;
    string x;
    cin >> x;
    string y = ob.encryptS(x);
    cout << y << endl;
    string z = ob.decryptS(y);
    cout << z;

    return 0;
}