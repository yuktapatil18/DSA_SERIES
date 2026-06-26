```cpp
/*
===========================================================
Problem No. 4

Problem Name :
Remove Duplicates from Sorted Array

-----------------------------------------------------------
Problem Statement

Given a sorted array of size N.
Remove duplicate elements from the array.

Print only the unique elements.

Example

Input
7
1 1 2 2 3 4 4

Output
1 2 3 4
*/

//===========================================================
//Approach 1 : Shifting Elements


//===========================================================
/*
Thinking

1. Traverse the array.
2. If adjacent elements are equal,
   remove duplicate by shifting all elements
   one position towards left.
3. Reduce array size.
4. Continue until all duplicates are removed.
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

    for(int i=0;i<n-1;i++)
    {
        if(arr[i]==arr[i+1])
        {
            for(int j=i+1;j<n-1;j++)
            {
                arr[j]=arr[j+1];
            }

            n--;
            i--;
        }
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
O(n²)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : Check Previous Elements


//===========================================================
/*
Thinking

1. Create another array.
2. For every element,
   check whether it already exists
   in the new array.
3. If not present,
   insert it.
4. Finally print the new array.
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
    int ans[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int k=0;

    for(int i=0;i<n;i++)
    {
        bool found=false;

        for(int j=0;j<k;j++)
        {
            if(arr[i]==ans[j])
            {
                found=true;
                break;
            }
        }

        if(!found)
        {
            ans[k]=arr[i];
            k++;
        }
    }

    for(int i=0;i<k;i++)
    {
        cout<<ans[i]<<" ";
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
O(n)
*/

//===========================================================
//Approach 3 : Two Pointer (Optimal)


//===========================================================
/*
Thinking

1. Since array is already sorted,
   duplicates are adjacent.
2. Keep one pointer j pointing
   to the last unique element.
3. Whenever a new unique element
   is found,
   place it at j+1.
4. Finally print elements
   from index 0 to j.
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

    for(int i=1;i<n;i++)
    {
        if(arr[i]!=arr[j])
        {
            j++;
            arr[j]=arr[i];
        }
    }

    for(int i=0;i<=j;i++)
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

