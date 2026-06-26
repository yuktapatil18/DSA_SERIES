```cpp
/*
===========================================================
Problem No. 7

Problem Name :
Move Zeroes To End

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Move all zeroes to the end while maintaining
the relative order of non-zero elements.

Example

Input
8
1 0 2 0 3 4 0 5

Output
1 2 3 4 5 0 0 0
*/

//===========================================================
//Approach 1 : Brute Force (Using Temporary Array)


//===========================================================
/*
Thinking

1. Create another array.
2. Copy all non-zero elements into it.
3. Fill remaining positions with zeroes.
4. Copy back if required.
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
    int temp[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int k=0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]!=0)
        {
            temp[k]=arr[i];
            k++;
        }
    }

    while(k<n)
    {
        temp[k]=0;
        k++;
    }

    for(int i=0;i<n;i++)
    {
        cout<<temp[i]<<" ";
    }

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(n)

Space Complexity :
O(n)
*/

//===========================================================
//Approach 2 : Overwrite Non-Zero Elements (Optimal)


//===========================================================
/*
Thinking

1. Keep one pointer j.
2. Traverse the array.
3. Whenever a non-zero element is found,
   place it at index j.
4. Increment j.
5. After traversal,
   fill remaining positions with zeroes.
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

    int j=0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]!=0)
        {
            arr[j]=arr[i];
            j++;
        }
    }

    for(int i=j;i<n;i++)
    {
        arr[i]=0;
    }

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

