/*
===========================================================
Problem Name :
Longest Consecutive Sequence in an Array

-----------------------------------------------------------
Problem Statement

Given an unsorted array of integers.

Return the length of the longest
sequence of consecutive elements.

A consecutive sequence consists of
numbers that differ by exactly 1.

Example

Input

6

100 4 200 1 3 2

Output

4

Explanation

The longest consecutive sequence is

1 2 3 4

Hence, the answer is 4.
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

For every element x,

Check whether

x+1 exists,
x+2 exists,
x+3 exists...

Continue until the next
consecutive element is not found.

Take the maximum length.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<algorithm>
using namespace std;

bool linearSearch(int arr[],int n,int target)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==target)
            return true;
    }

    return false;
}

int main()
{
    int n;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int longest=1;

    for(int i=0;i<n;i++)
    {
        int x=arr[i];
        int cnt=1;

        while(linearSearch(arr,n,x+1))
        {
            x++;
            cnt++;
        }

        longest=max(longest,cnt);
    }

    cout<<longest;

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n²)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : Better (Sorting)


//===========================================================
/*
Thinking

Sort the array.

If current element is
previous element + 1,

Increase count.

If duplicate,
ignore it.

Otherwise,

Start a new sequence.

Keep updating
maximum length.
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

    sort(arr,arr+n);

    int longest=1;
    int cnt=1;

    for(int i=1;i<n;i++)
    {
        if(arr[i]==arr[i-1]+1)
        {
            cnt++;
        }
        else if(arr[i]!=arr[i-1])
        {
            cnt=1;
        }

        longest=max(longest,cnt);
    }

    cout<<longest;

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n log n)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 3 : Optimal (Hash Set)


//===========================================================
/*
Thinking

Store all elements
inside a Hash Set.

For every element,

Start counting only if

x-1 does not exist.

This means x is the
starting element of a
consecutive sequence.

Now check

x+1,
x+2,
x+3...

Update the maximum length.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<unordered_set>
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

    unordered_set<int> st;

    for(int i=0;i<n;i++)
    {
        st.insert(arr[i]);
    }

    int longest=0;

    for(int x:st)
    {
        if(st.find(x-1)==st.end())
        {
            int cnt=1;
            int curr=x;

            while(st.find(curr+1)!=st.end())
            {
                curr++;
                cnt++;
            }

            longest=max(longest,cnt);
        }
    }

    cout<<longest;

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n)

Space Complexity :
O(n)
*/