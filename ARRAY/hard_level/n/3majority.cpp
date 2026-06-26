/*
===========================================================

Problem Name :
Majority Element-II (Elements occurring more than n/3 times)

-----------------------------------------------------------
Problem Statement

Given an integer array of size N.

Return all elements that appear
more than floor(n/3) times.

There can be at most
two such elements.

Return the answer
in any order.

Example

Input

8

3 2 3 2 2 1 1 1

Output

2
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

For every element,

Count its frequency by
traversing the entire array.

If frequency > n/3,

Store the element.

Avoid duplicates.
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
        bool alreadyPresent=false;

        for(int x:ans)
        {
            if(x==arr[i])
            {
                alreadyPresent=true;
                break;
            }
        }

        if(alreadyPresent)
            continue;

        int cnt=0;

        for(int j=0;j<n;j++)
        {
            if(arr[j]==arr[i])
                cnt++;
        }

        if(cnt>n/3)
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
O(1)
*/

//===========================================================
//Approach 2 : Better (Hash Map)


//===========================================================
/*
Thinking

Store the frequency of every
element in a Hash Map.

Traverse the map.

If frequency > n/3,

Store the element.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<unordered_map>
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

    unordered_map<int,int> mp;

    for(int i=0;i<n;i++)
    {
        mp[arr[i]]++;
    }

    vector<int> ans;

    for(auto it:mp)
    {
        if(it.second>n/3)
        {
            ans.push_back(it.first);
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
O(n)

Space Complexity :
O(n)
*/

//===========================================================
//Approach 3 : Optimal (Modified Moore Voting)


//===========================================================
/*
Thinking

There can be at most
two majority elements.

Maintain

candidate1
candidate2

count1
count2

First pass

Find two possible candidates.

Second pass

Count their frequencies.

If frequency > n/3,

Store the candidate.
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

    vector<int> nums(n);

    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    int candidate1=0;
    int candidate2=0;

    int count1=0;
    int count2=0;

    for(int num:nums)
    {
        if(candidate1==num)
        {
            count1++;
        }
        else if(candidate2==num)
        {
            count2++;
        }
        else if(count1==0)
        {
            candidate1=num;
            count1=1;
        }
        else if(count2==0)
        {
            candidate2=num;
            count2=1;
        }
        else
        {
            count1--;
            count2--;
        }
    }

    count1=0;
    count2=0;

    for(int num:nums)
    {
        if(num==candidate1)
            count1++;
        else if(num==candidate2)
            count2++;
    }

    vector<int> ans;

    if(count1>n/3)
        ans.push_back(candidate1);

    if(count2>n/3)
        ans.push_back(candidate2);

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
O(1)
*/