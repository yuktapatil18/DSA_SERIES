
/*
===========================================================
Problem No. 26

Problem Name :
Count Subarrays with Sum = K

-----------------------------------------------------------
Problem Statement

Given an integer array and an integer K.

Count the total number Sof subarrays
whose sum is equal to K.

Example

Input

6

1 2 3 -3 1 1

K

3

Output

5

Explanation

Subarrays are

[1,2]
[3]
[1,2,3,-3]
[3,-3,1,1]
[1,1,1]
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Generate every possible subarray.
2. Calculate its sum.
3. If sum becomes K,
   increase answer count.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
using namespace std;

int main()
{
    int n,k;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>k;

    int count=0;

    for(int i=0;i<n;i++)
    {
        int sum=0;

        for(int j=i;j<n;j++)
        {
            sum+=arr[j];

            if(sum==k)
            {
                count++;
            }
        }
    }

    cout<<count;

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(n²)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : Prefix Sum + HashMap (Optimal)


//===========================================================
/*
Thinking

1. Calculate Prefix Sum.
2. If Prefix Sum equals K,
   one valid subarray is found.
3. Find (PrefixSum-K)
   in HashMap.
4. Its frequency tells how many
   subarrays end at current index.
5. Store every Prefix Sum frequency.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<unordered_map>
using namespace std;

int main()
{
    int n,k;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>k;

    unordered_map<int,int> mp;

    mp[0]=1;

    int prefixSum=0;
    int count=0;

    for(int i=0;i<n;i++)
    {
        prefixSum+=arr[i];

        int rem=prefixSum-k;

        if(mp.find(rem)!=mp.end())
        {
            count+=mp[rem];
        }

        mp[prefixSum]++;
    }

    cout<<count;

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n)

Space Complexity :
O(n)
*/
