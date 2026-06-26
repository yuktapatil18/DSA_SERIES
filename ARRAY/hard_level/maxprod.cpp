/*
===========================================================


Problem Name :
Maximum Product Subarray

-----------------------------------------------------------
Problem Statement

Given an integer array nums.

Find the contiguous subarray
which has the largest product
and return that product.

Example:

Input:
nums = {2,3,-2,4}

Output:
6

-----------------------------------------------------------
Brute Force

Approach:

1. Generate every possible subarray.
2. Calculate product while extending
   the subarray.
3. Update maximum product.

Time Complexity:
O(n²)

Space Complexity:
O(1)

-----------------------------------------------------------
Optimal Approach

Approach:

Maintain

1. Prefix Product
2. Suffix Product

If prefix becomes 0,
reset it to 1.

If suffix becomes 0,
reset it to 1.

Answer is the maximum among

prefix
suffix

Reason:

If there are odd number of negatives,
the maximum product can be obtained
by removing either

• Left negative
or
• Right negative

Prefix and Suffix together cover
both possibilities.

Time Complexity:
O(n)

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

int brute(vector<int> &nums)
{
    int n = nums.size();

    int maxi = INT_MIN;

    for(int i=0;i<n;i++)
    {
        int product = 1;

        for(int j=i;j<n;j++)
        {
            product *= nums[j];

            maxi = max(maxi, product);
        }
    }

    return maxi;
}

//----------------------------------------------------------
// Optimal
//----------------------------------------------------------

int optimal(vector<int> &nums)
{
    int n = nums.size();

    int prefix = 1;
    int suffix = 1;

    int ans = INT_MIN;

    for(int i=0;i<n;i++)
    {
        if(prefix == 0)
            prefix = 1;

        if(suffix == 0)
            suffix = 1;

        prefix *= nums[i];

        suffix *= nums[n-i-1];

        ans = max(ans, max(prefix, suffix));
    }

    return ans;
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<int> nums =
    {2,3,-2,4};

    cout<<"Brute Force : "
        <<brute(nums)<<endl;

    cout<<"Optimal     : "
        <<optimal(nums)<<endl;

    return 0;
}