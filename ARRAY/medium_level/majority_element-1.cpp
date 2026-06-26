
/*
===========================================================

Problem Name :
Majority Element - I

-----------------------------------------------------------
Problem Statement

Given an array of size N.
Find the element that appears
more than N/2 times.

It is guaranteed that the majority
element always exists.

Example

Input

7

2 2 1 1 2 2 2

Output

2
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Traverse every element.
2. Count its occurrences.
3. If count becomes greater than N/2,
   it is the majority element.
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

        if(cnt>n/2)
        {
            cout<<arr[i];
            return 0;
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

1. Store frequency of every element.
2. Traverse frequency array.
3. Frequency greater than N/2
   is the answer.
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
        if(hash[arr[i]]>n/2)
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
//Approach 3 : Moore's Voting Algorithm (Optimal)


//===========================================================
/*
Thinking

1. Assume first element as candidate.
2. Maintain a count.
3. If count becomes 0,
   choose current element as new candidate.
4. If current element equals candidate,
   increase count.
5. Otherwise decrease count.
6. Final candidate is the majority element.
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

    int candidate=0;
    int count=0;

    for(int i=0;i<n;i++)
    {
        if(count==0)
        {
            candidate=arr[i];
            count=1;
        }
        else if(arr[i]==candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
    }

    cout<<candidate;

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
