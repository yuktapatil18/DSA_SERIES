
/*
===========================================================
Problem No. 1

Problem Name :
Largest Element in Array

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Find the largest element.

Example

Input
5
2 5 1 8 4

Output
8
*/
//===========================================================
//Approach 1 : Sorting


//===========================================================
/*
Thinking
1. Sort the array.
2. Last element will be the largest.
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
    sort(arr, arr+n);

    cout << arr[n-1];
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

/*Thinking

1. Assume first element is largest.
2. Traverse the array.
3. If current element is greater,
   update largest.
*/
//Code
//-----------------------------------------------------------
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

    int largest=arr[0];

    for(int i=1;i<n;i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
    }

    cout<<largest;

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
