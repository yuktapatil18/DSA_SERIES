
/*
===========================================================

Problem Name :
Kadane's Algorithm
(Maximum Subarray Sum)

-----------------------------------------------------------
Problem Statement

Given an integer array.
Find the maximum possible sum
of any contiguous subarray.

Example

Input

8

-2 -3 4 -1 -2 1 5 -3

Output

7

Explanation

Maximum Subarray :

4 -1 -2 1 5

Sum = 7
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Generate every possible subarray.
2. Calculate sum of every subarray.
3. Store maximum sum obtained.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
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

    int maxi=arr[0];

    for(int i=0;i<n;i++)
    {
        int sum=0;

        for(int j=i;j<n;j++)
        {
            sum+=arr[j];

            if(sum>maxi)
            {
                maxi=sum;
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
//Approach 2 : Kadane's Algorithm (Optimal)


//===========================================================
/*
Thinking

1. Traverse the array.
2. Add current element to running sum.
3. Update maximum sum.
4. If running sum becomes negative,
   make it zero because it cannot
   contribute to future maximum sum.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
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

    int sum=0;
    int maxi=arr[0];

    for(int i=0;i<n;i++)
    {
        sum+=arr[i];

        if(sum>maxi)
        {
            maxi=sum;
        }

        if(sum<0)
        {
            sum=0;
        }
    }

    cout<<maxi;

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
