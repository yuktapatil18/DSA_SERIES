/*
===========================================================


Problem Name :
Count Subarrays with XOR K

-----------------------------------------------------------
Problem Statement

Given an array of integers and an integer K.

Return the total number of subarrays
whose XOR is equal to K.

Example:

Input:
arr = {4,2,2,6,4}
k = 6

Output:
4

-----------------------------------------------------------
Brute Force

Approach:

1. Generate every possible subarray.
2. Maintain running XOR.
3. If XOR becomes equal to K,
   increase the count.

Time Complexity:
O(n²)

Space Complexity:
O(1)

-----------------------------------------------------------
Optimal Approach

Approach:

Use Prefix XOR and HashMap.

Let

xr = current Prefix XOR

Suppose

previousPrefix ^ xr = k

Then

previousPrefix = xr ^ k

Store every Prefix XOR in HashMap.

If (xr ^ k) already exists,
its frequency contributes to the answer.

Time Complexity:
O(n)

Space Complexity:
O(n)

-----------------------------------------------------------
Code
===========================================================
*/

#include<bits/stdc++.h>
using namespace std;

//----------------------------------------------------------
// Brute Force
//----------------------------------------------------------

int subarrayXorBrute(vector<int> &arr, int k)
{
    int n = arr.size();

    int cnt = 0;

    for(int i=0;i<n;i++)
    {
        int xr = 0;

        for(int j=i;j<n;j++)
        {
            xr ^= arr[j];

            if(xr == k)
                cnt++;
        }
    }

    return cnt;
}

//----------------------------------------------------------
// Optimal
//----------------------------------------------------------

int subarrayXorOptimal(vector<int> &arr, int k)
{
    unordered_map<int,int> mp;

    int xr = 0;
    int cnt = 0;

    mp[0] = 1;

    for(int i=0;i<arr.size();i++)
    {
        xr ^= arr[i];

        int x = xr ^ k;

        if(mp.find(x) != mp.end())
            cnt += mp[x];

        mp[xr]++;
    }

    return cnt;
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<int> arr = {4,2,2,6,4};

    int k = 6;

    cout << "Brute Force Answer : "
         << subarrayXorBrute(arr,k) << endl;

    cout << "Optimal Answer     : "
         << subarrayXorOptimal(arr,k) << endl;

    return 0;
}