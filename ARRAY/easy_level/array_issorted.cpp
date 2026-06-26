```cpp
/*
===========================================================
Problem No. 3

Problem Name :
Check if Array is Sorted

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Check whether the array is sorted in increasing order.

Return true if sorted otherwise false.

Example

Input
5
1 2 3 4 5

Output
True

Input
5
1 3 2 4 5

Output
False
*/

//===========================================================
//Approach 1 : Compare Every Pair (Optimal)


//===========================================================
/*
Thinking

1. Traverse the array.
2. Compare current element with next element.
3. If current element is greater than next,
   array is not sorted.
4. Otherwise continue till end.
5. If no violation found,
   array is sorted.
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

    bool sorted=true;

    for(int i=0;i<n-1;i++)
    {
        if(arr[i]>arr[i+1])
        {
            sorted=false;
            break;
        }
    }

    if(sorted)
        cout<<"Array is Sorted";
    else
        cout<<"Array is Not Sorted";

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

