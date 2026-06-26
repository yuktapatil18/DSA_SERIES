
/*
===========================================================
Problem No. 13

Problem Name :
Longest Subarray with Sum K

-----------------------------------------------------------
Problem Statement

Given an array of size N and an integer K.
Find the length of the longest subarray
whose sum is equal to K.

Example

Input

6
1 2 1 1 1 3
3

Output

3

Explanation

Longest Subarray :
1 1 1
Length = 3
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Generate every possible subarray.
2. Calculate its sum.
3. If sum becomes K,
   calculate its length.
4. Store maximum length.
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

    int maxi=0;

    for(int i=0;i<n;i++)
    {
        int sum=0;

        for(int j=i;j<n;j++)
        {
            sum+=arr[j];

            if(sum==k)
            {
                int len=j-i+1;

                if(len>maxi)
                {
                    maxi=len;
                }
            }
        }
    }

    cout<<maxi;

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
//Approach 2 : Sliding Window (Positive Numbers Only)


//===========================================================
/*
Thinking

1. Keep two pointers left and right.
2. Expand window by moving right.
3. If sum becomes greater than K,
   shrink window by moving left.
4. Whenever sum equals K,
   update maximum length.

Note :
Works only when all array elements
are positive.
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

    int left=0;
    int sum=0;
    int maxi=0;

    for(int right=0;right<n;right++)
    {
        sum+=arr[right];

        while(sum>k)
        {
            sum-=arr[left];
            left++;
        }

        if(sum==k)
        {
            int len=right-left+1;

            if(len>maxi)
            {
                maxi=len;
            }
        }
    }

    cout<<maxi;

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(n)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 3 : Prefix Sum + HashMap
//(Positive + Negative Numbers)


//===========================================================
/*
Thinking

1. Calculate Prefix Sum.
2. If Prefix Sum equals K,
   update answer.
3. Search (PrefixSum-K)
   in HashMap.
4. If found,
   calculate subarray length.
5. Store first occurrence of every
   Prefix Sum only.

Note :
Works for both positive
and negative numbers.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<map>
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

    map<int,int> mp;

    int prefixSum=0;
    int maxi=0;

    for(int i=0;i<n;i++)
    {
        prefixSum+=arr[i];

        if(prefixSum==k)
        {
            maxi=i+1;
        }

        int rem=prefixSum-k;

        if(mp.find(rem)!=mp.end())
        {
            int len=i-mp[rem];

            if(len>maxi)
            {
                maxi=len;
            }
        }

        if(mp.find(prefixSum)==mp.end())
        {
            mp[prefixSum]=i;
        }
    }

    cout<<maxi;

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n log n)

Space Complexity :
O(n)

Note :
Using unordered_map,
Time Complexity becomes O(n).
*/

