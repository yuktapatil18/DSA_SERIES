
/*
==========================================================

Problem Name :
Sort an Array of 0's, 1's and 2's
(Dutch National Flag Algorithm)

-----------------------------------------------------------
Problem Statement

Given an array consisting only of
0's, 1's and 2's.

Sort the array without using
any sorting algorithm.

Example

Input

6

0 2 1 2 0 1

Output

0 0 1 1 2 2
*/

//===========================================================
//Approach 1 : Sorting


//===========================================================
/*
Thinking

1. Apply sorting algorithm.
2. Array gets sorted automatically.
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
O(n log n)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : Counting Method


//===========================================================
/*
Thinking

1. Count number of
   0's, 1's and 2's.
2. Fill array with
   all 0's first.
3. Then all 1's.
4. Finally all 2's.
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

    int zero=0;
    int one=0;
    int two=0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==0)
            zero++;

        else if(arr[i]==1)
            one++;

        else
            two++;
    }

    int index=0;

    while(zero--)
    {
        arr[index]=0;
        index++;
    }

    while(one--)
    {
        arr[index]=1;
        index++;
    }

    while(two--)
    {
        arr[index]=2;
        index++;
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
O(n)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 3 : Dutch National Flag Algorithm (Optimal)


//===========================================================
/*
Thinking

Maintain three pointers

low  -> Next position of 0

mid  -> Current element

high -> Next position of 2

Case 1

arr[mid]==0

Swap low and mid.
Increment low and mid.

Case 2

arr[mid]==1

Correct position.
Increment mid.

Case 3

arr[mid]==2

Swap mid and high.
Decrement high.
Do not increment mid.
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

    int low=0;
    int mid=0;
    int high=n-1;

    while(mid<=high)
    {
        if(arr[mid]==0)
        {
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid]==1)
        {
            mid++;
        }
        else
        {
            swap(arr[mid],arr[high]);
            high--;
        }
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

