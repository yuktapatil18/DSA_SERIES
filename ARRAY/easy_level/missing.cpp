```cpp
/*
===========================================================
Problem No. 10

Problem Name :
Missing Number

-----------------------------------------------------------
Problem Statement

Given an array containing N-1 numbers.
The numbers are from 1 to N.
Find the missing number.

Example

Input

5

1 2 4 5

Output

3
*/

//===========================================================
//Approach 1 : Brute Force (Linear Search)


//===========================================================
/*
Thinking

1. Traverse numbers from 1 to N.
2. For every number,
   search it in the array.
3. If not found,
   that number is missing.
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

    for(int i=0;i<n-1;i++)
    {
        cin>>arr[i];
    }

    for(int i=1;i<=n;i++)
    {
        bool found=false;

        for(int j=0;j<n-1;j++)
        {
            if(arr[j]==i)
            {
                found=true;
                break;
            }
        }

        if(!found)
        {
            cout<<i;
            break;
        }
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
//Approach 2 : Hashing


//===========================================================
/*
Thinking

1. Create a frequency array.
2. Mark every element present.
3. Traverse frequency array.
4. Index having frequency 0
   is the missing number.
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
    int hash[101]={0};

    for(int i=0;i<n-1;i++)
    {
        cin>>arr[i];
        hash[arr[i]]++;
    }

    for(int i=1;i<=n;i++)
    {
        if(hash[i]==0)
        {
            cout<<i;
            break;
        }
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
//Approach 3 : Summation Formula (Optimal)


//===========================================================
/*
Thinking

1. Calculate expected sum
   using formula n(n+1)/2.
2. Calculate actual sum
   of array elements.
3. Difference gives
   the missing number.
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

    for(int i=0;i<n-1;i++)
    {
        cin>>arr[i];
    }

    int expected=n*(n+1)/2;

    int actual=0;

    for(int i=0;i<n-1;i++)
    {
        actual+=arr[i];
    }

    cout<<expected-actual;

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

