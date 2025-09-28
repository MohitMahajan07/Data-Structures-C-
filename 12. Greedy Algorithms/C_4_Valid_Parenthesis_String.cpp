/*
    Q.  Given a string s containing only three types of characters: '(', ')' and '*', return true if s is valid.
        
        The following rules define a valid string:
        Any left parenthesis '(' must have a corresponding right parenthesis ')'.
        Any right parenthesis ')' must have a corresponding left parenthesis '('.
        Left parenthesis '(' must go before the corresponding right parenthesis ')'.
        '*' could be treated as a single right parenthesis ')' or a single left parenthesis '(' or an empty string "".
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    bool validParenthesis(string str)
    {
        int min = 0, max = 0;
        for(int i = 0; i < str.size(); i++)
        {
            if(str[i] == '(') min++, max++;
            else if(str[i] == ')') min--, max--;
            else min--, max++;

            if(min < 0) min = 0;
            if(max < 0) return false;
        }
        return (min == 0);
    }
};

int main()
{
    Solution ob;
    string str = "())*()";
    ob.validParenthesis(str) ? cout << "Valid" : cout << "Invalid";
    return 0;
}