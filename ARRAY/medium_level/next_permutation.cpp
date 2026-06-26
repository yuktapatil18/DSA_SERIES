
/*
===========================================================


Problem Name :
Next Permutation

-----------------------------------------------------------
Problem Statement

Given an array representing a permutation.

Rearrange the numbers into the
lexicographically next greater permutation.

If such arrangement is not possible,
rearrange it as the lowest possible order
(i.e., sorted in ascending order).

Example

Input

3

1 2 3

Output

1 3 2

Input

3

3 2 1

Output

1 2 3
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Generate all possible permutations.
2. Store them in lexicographical order.
3. Find the current permutation.
4. Print the next permutation.
5. If current permutation is the last,
   print the first permutation.

Note :
Not practical because number of
permutations is N!.
*/

//Code
//-----------------------------------------------------------
/*
Not implemented because
generating all permutations
takes O(N!) time.
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(N!)

Space Complexity :
O(N!)
*/

//===========================================================
//Approach 2 : Optimal


//===========================================================
/*
Thinking

Step 1

Traverse from right and find
the first index where

arr[i] < arr[i+1]

This index is called Pivot.

Step 2

Again traverse from right.

Find the first element
greater than pivot element.

Swap both.

Step 3

Reverse the portion
after pivot.

If pivot does not exist,
reverse the complete array.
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

    int index=-1;

    for(int i=n-2;i>=0;i--)
    {
        if(arr[i]<arr[i+1])
        {
            index=i;
            break;
        }
    }

    if(index==-1)
    {
        reverse(arr,arr+n);
    }
    else
    {
        for(int i=n-1;i>index;i--)
        {
            if(arr[i]>arr[index])
            {
                swap(arr[i],arr[index]);
                break;
            }
        }

        reverse(arr+index+1,arr+n);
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
