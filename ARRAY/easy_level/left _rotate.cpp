```cpp
/*
===========================================================
Problem No. 5

Problem Name :
Left Rotate Array by One Place

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Rotate the array to the left by one position.

Example

Input
5
1 2 3 4 5

Output
2 3 4 5 1
*/

//===========================================================
//Approach 1 : Temporary Variable (Optimal)


//===========================================================
/*
Thinking

1. Store the first element in a temporary variable.
2. Shift every element one position towards left.
3. Place the stored element at the last position.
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

    int temp=arr[0];

    for(int i=0;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }

    arr[n-1]=temp;

    for(int i=0;i<n;i++)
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
