```cpp
/*
===========================================================
Problem No. 2

Problem Name :
Second Largest Element in Array

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Find the second largest distinct element in the array.

Example

Input
5
2 5 1 8 4

Output
5
*/
//===========================================================
//Approach 1 : Sorting


//===========================================================
/*
Thinking

1. Sort the array.
2. Traverse from the last element.
3. Find the first element smaller than the largest.
4. That element will be the second largest.
*/
//Code
//-----------------------------------------------------------
/*
#include<iostream>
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

    sort(arr,arr+n);

    int largest=arr[n-1];

    for(int i=n-2;i>=0;i--)
    {
        if(arr[i]!=largest)
        {
            cout<<arr[i];
            break;
        }
    }

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(n log n)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : Linear Traversal (Optimal)

/*
Thinking

1. Assume first element is largest.
2. Keep another variable secondLargest.
3. If current element becomes largest,
   previous largest becomes secondLargest.
4. Else if current element lies between
   largest and secondLargest,
   update secondLargest.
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

    int largest=arr[0];
    int secondLargest=-1;

    for(int i=1;i<n;i++)
    {
        if(arr[i]>largest)
        {
            secondLargest=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>secondLargest)
        {
            secondLargest=arr[i];
        }
    }

    cout<<secondLargest;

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
```
