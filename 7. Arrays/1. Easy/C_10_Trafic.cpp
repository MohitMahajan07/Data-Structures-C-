/*
    Q.  The Road Department is planning to make some new traffic regulations. But to make the regulations 
        they need to analyze the current situation of the traffic.

        The traffic can be analyzed from an array 'VEHICLE' of length 'N' , 
        which consists of ‘0’ if there is no vehicle at that point and ‘1’ if there is a vehicle at the point.

        Unfortunately the array ‘VEHICLE’ got corrupted as at most 'M' '1' got flipped to ‘0’.
        Traffic jam is defined as the length of consecutive vehicles on the road.


        The Road Department wants to know the worst possible scenario for the traffic jam. 
        Return the maximum possible length of the consecutive vehicles.

        Example:
        Input: ‘N’ = 3, ‘M’ = 1, VEHICLE’ = [0, 1, 1]

        Output: 3
*/

#include <bits/stdc++.h>
using namespace std;


int traffic(int n, int m, vector<int> vehicle) 
{
	for(int i = 0; i < n; i++)
	{
        if (vehicle[i] == 0 && m > 0) 
		{
          	vehicle[i] = 1;
          	m--;
        }
    }

    for(int i = 1; i <= vehicle.size(); i++)
	{
		if(vehicle[i] == 0)
		{
			return i;
		}
	}
	return vehicle.size();
}

int main()
{
    vector <int> arr = {0,1,1,1,0,1,0,0,1,0,1,0,0};
    cout << traffic(arr.size(), 5, arr);

    return 0;
}