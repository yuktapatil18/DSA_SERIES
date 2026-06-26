```cpp
/*
===========================================================
Problem No. 8

Problem Name :
Linear Search

-----------------------------------------------------------
Problem Statement

Given an array of size N and a key element.
Find the index of the key element.

If element is not present,
return -1.

Example

Input
5
10 20 30 40 50
30

Output
2
*/

//===========================================================
//Approach 1 : Linear Search (Optimal)


//===========================================================
/*
Thinking

1. Traverse the array from first element.
2. Compare every element with the key.
3. If element is found,
   print its index.
4. If traversal completes,
   print -1.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
using namespace std;

int main()
{
    int n,key;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>key;

    int index=-1;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            index=i;
            break;
        }
    }

    cout<<index;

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
