/*
===========================================================

Problem Name :
Merge Overlapping Intervals

-----------------------------------------------------------
Problem Statement

Given an array of intervals where

intervals[i] = {start, end}

Merge all overlapping intervals and return
the resulting intervals.

Example:

Input:

(1,3)
(2,6)
(8,10)
(15,18)

Output:

(1,6)
(8,10)
(15,18)

-----------------------------------------------------------
Brute Force

Approach:

1. Sort the intervals according to start time.
2. Take one interval.
3. Compare it with all following intervals.
4. Merge all overlapping intervals.
5. Store the merged interval.
6. Continue for remaining intervals.

Time Complexity:
O(n²)

Space Complexity:
O(n)

-----------------------------------------------------------
Optimal Approach

Approach:

1. Sort the intervals.
2. Store first interval in answer.
3. Compare current interval with
   last interval in answer.

If

lastEnd >= currentStart

merge them.

Else

push current interval.

Time Complexity:
O(n log n)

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

vector<pair<int,int>> mergeBrute(vector<pair<int,int>> arr)
{
    sort(arr.begin(), arr.end());

    int n = arr.size();

    vector<pair<int,int>> ans;

    vector<bool> vis(n,false);

    for(int i=0;i<n;i++)
    {
        if(vis[i])
            continue;

        int start = arr[i].first;
        int end = arr[i].second;

        for(int j=i+1;j<n;j++)
        {
            if(end >= arr[j].first)
            {
                end = max(end, arr[j].second);
                vis[j] = true;
            }
            else
            {
                break;
            }
        }

        ans.push_back({start,end});
    }

    return ans;
}

//----------------------------------------------------------
// Optimal
//----------------------------------------------------------

vector<pair<int,int>> mergeOptimal(vector<pair<int,int>> arr)
{
    sort(arr.begin(), arr.end());

    vector<pair<int,int>> ans;

    ans.push_back(arr[0]);

    for(int i=1;i<arr.size();i++)
    {
        if(ans.back().second >= arr[i].first)
        {
            ans.back().second =
            max(ans.back().second,
                arr[i].second);
        }
        else
        {
            ans.push_back(arr[i]);
        }
    }

    return ans;
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<pair<int,int>> intervals =
    {
        {1,3},
        {2,6},
        {8,10},
        {15,18}
    };

    cout<<"Brute Force:\n";

    vector<pair<int,int>> ans1 =
    mergeBrute(intervals);

    for(auto it:ans1)
    {
        cout<<"("<<it.first<<","<<it.second<<") ";
    }

    cout<<"\n\nOptimal:\n";

    vector<pair<int,int>> ans2 =
    mergeOptimal(intervals);

    for(auto it:ans2)
    {
        cout<<"("<<it.first<<","<<it.second<<") ";
    }

    return 0;
}