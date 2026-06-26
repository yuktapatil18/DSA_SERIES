/*
===========================================================

Problem Name :
Count Inversions

-----------------------------------------------------------
Problem Statement

Given an array of integers.

Count the number of inversions.

An inversion is a pair (i, j) such that

i < j
and
arr[i] > arr[j]

Example:

Input:
arr = {5,3,2,4,1}

Output:
8

-----------------------------------------------------------
Brute Force

Approach:

1. Generate every pair.
2. Check whether

   arr[i] > arr[j]

3. If true,
   increment count.

Time Complexity:
O(n²)

Space Complexity:
O(1)

-----------------------------------------------------------
Optimal Approach

Approach:

Use Merge Sort.

1. Divide array into two halves.
2. Count inversions in left half.
3. Count inversions in right half.
4. During merge,

   if

   left[i] > right[j]

   then all remaining elements in left
   are also greater than right[j].

   Count:

   mid - left + 1

5. Merge both sorted halves.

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

long long brute(vector<int> &arr)
{
    int n = arr.size();

    long long cnt = 0;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i] > arr[j])
                cnt++;
        }
    }

    return cnt;
}

//----------------------------------------------------------
// Merge
//----------------------------------------------------------

long long merge(vector<int> &arr,
                int low,
                int mid,
                int high)
{
    vector<int> temp;

    int left = low;
    int right = mid + 1;

    long long cnt = 0;

    while(left<=mid && right<=high)
    {
        if(arr[left] <= arr[right])
        {
            temp.push_back(arr[left]);
            left++;
        }
        else
        {
            cnt += (mid-left+1);

            temp.push_back(arr[right]);
            right++;
        }
    }

    while(left<=mid)
    {
        temp.push_back(arr[left]);
        left++;
    }

    while(right<=high)
    {
        temp.push_back(arr[right]);
        right++;
    }

    for(int i=low;i<=high;i++)
        arr[i]=temp[i-low];

    return cnt;
}

//----------------------------------------------------------
// Merge Sort
//----------------------------------------------------------

long long mergeSort(vector<int> &arr,
                    int low,
                    int high)
{
    if(low>=high)
        return 0;

    int mid=(low+high)/2;

    long long cnt=0;

    cnt+=mergeSort(arr,low,mid);

    cnt+=mergeSort(arr,mid+1,high);

    cnt+=merge(arr,low,mid,high);

    return cnt;
}

//----------------------------------------------------------
// Optimal
//----------------------------------------------------------

long long optimal(vector<int> arr)
{
    return mergeSort(arr,0,arr.size()-1);
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<int> arr =
    {5,3,2,4,1};

    cout<<"Brute Force : "
        <<brute(arr)<<endl;

    cout<<"Optimal     : "
        <<optimal(arr)<<endl;

    return 0;
}