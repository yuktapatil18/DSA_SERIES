/*
===========================================================
Problem Name :
Reverse Pairs

-----------------------------------------------------------
Problem Statement

Given an integer array nums.

Return the number of reverse pairs.

A reverse pair is a pair (i, j) such that

i < j

and

nums[i] > 2 * nums[j]

Example:

Input:
nums = {1,3,2,3,1}

Output:
2

-----------------------------------------------------------
Brute Force

Approach:

1. Generate every pair.
2. Check

   nums[i] > 2 * nums[j]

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
2. Count reverse pairs in left half.
3. Count reverse pairs in right half.
4. Count reverse pairs between
   left and right halves.
5. Merge the two sorted halves.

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

int brute(vector<int> &nums)
{
    int n = nums.size();

    int cnt = 0;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(nums[i] > 2LL * nums[j])
                cnt++;
        }
    }

    return cnt;
}

//----------------------------------------------------------
// Count Reverse Pairs
//----------------------------------------------------------

int countPairs(vector<int> &arr,
               int low,
               int mid,
               int high)
{
    int right = mid + 1;

    int cnt = 0;

    for(int i=low;i<=mid;i++)
    {
        while(right<=high &&
              arr[i] > 2LL * arr[right])
        {
            right++;
        }

        cnt += (right-(mid+1));
    }

    return cnt;
}

//----------------------------------------------------------
// Merge
//----------------------------------------------------------

void merge(vector<int> &arr,
           int low,
           int mid,
           int high)
{
    vector<int> temp;

    int left = low;
    int right = mid + 1;

    while(left<=mid && right<=high)
    {
        if(arr[left] <= arr[right])
        {
            temp.push_back(arr[left]);
            left++;
        }
        else
        {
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
    {
        arr[i]=temp[i-low];
    }
}

//----------------------------------------------------------
// Merge Sort
//----------------------------------------------------------

int mergeSort(vector<int> &arr,
              int low,
              int high)
{
    if(low>=high)
        return 0;

    int mid = (low+high)/2;

    int cnt = 0;

    cnt += mergeSort(arr,low,mid);

    cnt += mergeSort(arr,mid+1,high);

    cnt += countPairs(arr,low,mid,high);

    merge(arr,low,mid,high);

    return cnt;
}

//----------------------------------------------------------
// Optimal
//----------------------------------------------------------

int optimal(vector<int> nums)
{
    return mergeSort(nums,0,nums.size()-1);
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<int> nums =
    {1,3,2,3,1};

    cout<<"Brute Force : "
        <<brute(nums)<<endl;

    cout<<"Optimal     : "
        <<optimal(nums)<<endl;

    return 0;
}