/*
===========================================================
Problem No. 22

Problem Name :
Leaders in an Array

-----------------------------------------------------------
Problem Statement

Given an array of size N.

A leader is an element that is
greater than or equal to all the
elements on its right side.

The rightmost element is always
a leader.

Return all the leaders in the array.

Example

Input

6

10 22 12 3 0 6

Output

22 12 6
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

For every element,

Check all the elements
on its right side.

If no element is greater,
then it is a leader.

Store all such leaders.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    vector<int> ans;

    for(int i=0;i<n;i++)
    {
        bool leader=true;

        for(int j=i+1;j<n;j++)
        {
            if(arr[j]>arr[i])
            {
                leader=false;
                break;
            }
        }

        if(leader)
        {
            ans.push_back(arr[i]);
        }
    }

    for(int x:ans)
    {
        cout<<x<<" ";
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n²)

Space Complexity :
O(n)
*/

//===========================================================
//Approach 2 : Optimal


//===========================================================
/*
Thinking

Traverse the array from
right to left.

Maintain the maximum element
seen so far on the right.

Initially,

The last element is always
a leader.

For every element,

If current element is greater
than or equal to rightMax,

It is a leader.

Update rightMax.

Since leaders are collected
from right to left,

Reverse the answer at the end.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    vector<int> ans;

    int rightMax=arr[n-1];

    ans.push_back(rightMax);

    for(int i=n-2;i>=0;i--)
    {
        if(arr[i]>=rightMax)
        {
            ans.push_back(arr[i]);
            rightMax=arr[i];
        }
    }

    reverse(ans.begin(),ans.end());

    for(int x:ans)
    {
        cout<<x<<" ";
    }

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