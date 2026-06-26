/*
===========================================================


Problem Name :
Merge Two Sorted Arrays Without Extra Space
(Gap Method)

-----------------------------------------------------------
Problem Statement

Given two sorted arrays.

Merge them such that after merging,

arr1 contains the first n smallest elements

arr2 contains the remaining m elements.

Do not use any extra space.

Example:

Input:

arr1 = {1,4,8,10}
arr2 = {2,3,9}

Output:

arr1 = {1,2,3,4}
arr2 = {8,9,10}

-----------------------------------------------------------
Brute Force

Approach:

1. Create a temporary array.
2. Merge both arrays like Merge Sort.
3. Copy first n elements to arr1.
4. Copy remaining elements to arr2.

Time Complexity:
O(n+m)

Space Complexity:
O(n+m)

-----------------------------------------------------------
Optimal Approach (Gap Method)

Approach:

1. Treat both arrays as one virtual array.
2. Take gap = ceil((n+m)/2).
3. Compare elements gap distance apart.
4. Swap if they are in wrong order.
5. Reduce gap until gap = 1.

Time Complexity:
O((n+m) log(n+m))

Space Complexity:
O(1)

-----------------------------------------------------------
Code
===========================================================
*/

#include<bits/stdc++.h>
using namespace std;

//----------------------------------------------------------
// Brute Force
//----------------------------------------------------------

void mergeBrute(vector<int> &arr1, vector<int> &arr2)
{
    int n = arr1.size();
    int m = arr2.size();

    vector<int> temp;

    int i=0;
    int j=0;

    while(i<n && j<m)
    {
        if(arr1[i] <= arr2[j])
            temp.push_back(arr1[i++]);
        else
            temp.push_back(arr2[j++]);
    }

    while(i<n)
        temp.push_back(arr1[i++]);

    while(j<m)
        temp.push_back(arr2[j++]);

    for(i=0;i<n;i++)
        arr1[i]=temp[i];

    for(j=0;j<m;j++)
        arr2[j]=temp[n+j];
}

//----------------------------------------------------------
// Optimal (Gap Method)
//----------------------------------------------------------

void mergeOptimal(vector<int> &arr1, vector<int> &arr2)
{
    int n = arr1.size();
    int m = arr2.size();

    int len = n + m;

    int gap = (len/2) + (len%2);

    while(gap > 0)
    {
        int left = 0;
        int right = left + gap;

        while(right < len)
        {
            // both pointers in arr1
            if(right < n)
            {
                if(arr1[left] > arr1[right])
                    swap(arr1[left], arr1[right]);
            }

            // left in arr1, right in arr2
            else if(left < n && right >= n)
            {
                if(arr1[left] > arr2[right-n])
                    swap(arr1[left], arr2[right-n]);
            }

            // both pointers in arr2
            else
            {
                if(arr2[left-n] > arr2[right-n])
                    swap(arr2[left-n], arr2[right-n]);
            }

            left++;
            right++;
        }

        if(gap==1)
            break;

        gap = (gap/2) + (gap%2);
    }
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<int> arr1 = {1,4,8,10};
    vector<int> arr2 = {2,3,9};

    mergeOptimal(arr1,arr2);

    cout<<"Array 1 : ";

    for(auto x:arr1)
        cout<<x<<" ";

    cout<<"\n";

    cout<<"Array 2 : ";

    for(auto x:arr2)
        cout<<x<<" ";

    return 0;
}