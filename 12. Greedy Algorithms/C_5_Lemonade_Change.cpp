/*
    Q.  Given an array representing a queue of customers and the value of bills they hold, determine if it is possible to provide correct 
        change to each customer. Customers can only pay with 5$, 10$ or 20$ bills and we initially do not have any change at hand. Return 
        true, if it is possible to provide correct change for each customer otherwise return false.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution 
{
public:
    bool lemonadeChange(vector<int>& bills) 
    {
        int cnt5 = 0, cnt10 = 0;
        for(int b : bills)
        {
            switch(b)
            {
                case 5: 
                    cnt5++; 
                    break;
                case 10: 
                    if (cnt5 > 0) cnt5--, cnt10++;
                    else return false;
                    break;
                case 20:
                    if (cnt10 > 0 && cnt5 > 0) cnt10--, cnt5--;
                    else if (cnt5 > 2) cnt5 -= 3;
                    else return false;
                    break;
            }
        }
        return true;
    }
};

int main()
{
    Solution ob;
    vector<int> arr = {5, 5, 5, 10, 20, 20};
    (ob.lemonadeChange(arr)) ? cout << "Successfull" : cout << "Unsuccessfull";
    return 0;
}