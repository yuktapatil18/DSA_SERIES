
/*
===========================================================


Problem Name :
Print Maximum Subarray
(Extended Kadane's Algorithm)

-----------------------------------------------------------
Problem Statement

Given an integer array.
Print the subarray having the maximum sum.

Example

Input

8

-2 -3 4 -1 -2 1 5 -3

Output

Maximum Sum = 7

Subarray

4 -1 -2 1 5
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Generate every possible subarray.
2. Calculate its sum.
3. Whenever maximum sum is found,
   store starting and ending index.
4. Finally print that subarray.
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
    int start=0;
    int end=0;

    for(int i=0;i<n;i++)
    {
        int sum=0;

        for(int j=i;j<n;j++)
        {
            sum+=arr[j];

            if(sum>maxi)
            {
                maxi=sum;
                start=i;
                end=j;
            }
        }
    }

    cout<<"Maximum Sum = "<<maxi<<endl;

    cout<<"Subarray : ";

    for(int i=start;i<=end;i++)
    {
        cout<<arr[i]<<" ";
    }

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
//Approach 2 : Extended Kadane's Algorithm (Optimal)


//===========================================================
/*
Thinking

1. Apply Kadane's Algorithm.
2. Maintain current starting index.
3. Whenever running sum becomes 0,
   next element becomes new start.
4. Whenever maximum sum is updated,
   store starting and ending indices.
5. Print the subarray.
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

    int start=0;
    int end=0;
    int tempStart=0;

    for(int i=0;i<n;i++)
    {
        if(sum==0)
        {
            tempStart=i;
        }

        sum+=arr[i];

        if(sum>maxi)
        {
            maxi=sum;
            start=tempStart;
            end=i;
        }

        if(sum<0)
        {
            sum=0;
        }
    }

    cout<<"Maximum Sum = "<<maxi<<endl;

    cout<<"Subarray : ";

    for(int i=start;i<=end;i++)
    {
        cout<<arr[i]<<" ";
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