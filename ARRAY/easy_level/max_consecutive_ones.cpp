```cpp
/*
===========================================================
Problem No. 11

Problem Name :
Maximum Consecutive Ones

-----------------------------------------------------------
Problem Statement

Given a binary array.
Find the maximum number of consecutive 1's.

Example

Input

8

1 1 0 1 1 1 0 1

Output

3
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Start from every index.
2. Count consecutive 1's.
3. Stop when 0 is found.
4. Store maximum count.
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

    int maxi=0;

    for(int i=0;i<n;i++)
    {
        int cnt=0;

        for(int j=i;j<n;j++)
        {
            if(arr[j]==1)
            {
                cnt++;
            }
            else
            {
                break;
            }
        }

        if(cnt>maxi)
        {
            maxi=cnt;
        }
    }

    cout<<maxi;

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
//Approach 2 : Linear Traversal (Optimal)


//===========================================================
/*
Thinking

1. Traverse the array once.
2. If current element is 1,
   increase count.
3. Update maximum count.
4. If current element is 0,
   reset count to 0.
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

    int cnt=0;
    int maxi=0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]==1)
        {
            cnt++;

            if(cnt>maxi)
            {
                maxi=cnt;
            }
        }
        else
        {
            cnt=0;
        }
    }

    cout<<maxi;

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

