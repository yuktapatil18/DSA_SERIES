```cpp
/*
===========================================================
Problem No. 12

Problem Name :
Number Appearing Once

-----------------------------------------------------------
Problem Statement

Given an array where every element appears twice
except one element.

Find that element.

Example

Input

7

2 2 1 4 1 5 5

Output

4
*/

//===========================================================
//Approach 1 : Brute Force (Nested Loops)


//===========================================================
/*
Thinking

1. Traverse every element.
2. Count its occurrences.
3. If count becomes 1,
   that element is the answer.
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

    for(int i=0;i<n;i++)
    {
        int cnt=0;

        for(int j=0;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                cnt++;
            }
        }

        if(cnt==1)
        {
            cout<<arr[i];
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
//Approach 2 : Sorting


//===========================================================
/*
Thinking

1. Sort the array.
2. Traverse in pairs.
3. If adjacent elements are different,
   current element is the answer.
4. If all pairs are equal,
   last element is the answer.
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

    int i;

    for(i=0;i<n-1;i=i+2)
    {
        if(arr[i]!=arr[i+1])
        {
            cout<<arr[i];
            return 0;
        }
    }

    cout<<arr[n-1];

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
//Approach 3 : Hashing


//===========================================================
/*
Thinking

1. Store frequency of every element.
2. Traverse frequency array.
3. Frequency equal to 1
   is the required element.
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
    int hash[1001]={0};

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        hash[arr[i]]++;
    }

    for(int i=0;i<n;i++)
    {
        if(hash[arr[i]]==1)
        {
            cout<<arr[i];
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
//Approach 4 : XOR (Optimal)


//===========================================================
/*
Thinking

1. XOR of same numbers becomes 0.
2. XOR of 0 and any number is the number itself.
3. XOR all elements.
4. Duplicate elements cancel each other.
5. Remaining value is the answer.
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

    int xr=0;

    for(int i=0;i<n;i++)
    {
        xr=xr^arr[i];
    }

    cout<<xr;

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

