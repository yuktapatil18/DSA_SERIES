```cpp
/*
===========================================================
Problem No. 6

Problem Name :
Left Rotate Array by K Places

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Rotate the array to the left by K positions.

Example

Input
7
1 2 3 4 5 6 7

K = 3

Output
4 5 6 7 1 2 3
*/

//===========================================================
//Approach 1 : Rotate One Place K Times


//===========================================================
/*
Thinking

1. Rotate the array by one position.
2. Repeat the same process K times.
3. Final array will be left rotated by K places.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
using namespace std;

int main()
{
    int n,k;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>k;

    for(int p=1;p<=k;p++)
    {
        int temp=arr[0];

        for(int i=0;i<n-1;i++)
        {
            arr[i]=arr[i+1];
        }

        arr[n-1]=temp;
    }

    for(int i=0;i<n;i++)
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
O(n*k)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : Temporary Array (Optimal)


//===========================================================
/*
Thinking

1. Store first K elements in a temporary array.
2. Shift remaining elements towards left.
3. Copy stored elements at the end.
4. If K>N,
   first calculate K=K%n.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
using namespace std;

int main()
{
    int n,k;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>k;

    k=k%n;

    int temp[100];

    for(int i=0;i<k;i++)
    {
        temp[i]=arr[i];
    }

    for(int i=k;i<n;i++)
    {
        arr[i-k]=arr[i];
    }

    for(int i=0;i<k;i++)
    {
        arr[n-k+i]=temp[i];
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
O(k)
*/

