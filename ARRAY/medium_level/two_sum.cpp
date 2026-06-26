
/*
===========================================================

Problem Name :
Two Sum

-----------------------------------------------------------
Problem Statement

Given an array of integers and a target value.
Find two elements whose sum is equal to target.

Example

Input

4
2 7 11 15

Target
9

Output

2 7

(or their indices depending on the problem statement)
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Take every element.
2. Check every element after it.
3. If their sum becomes target,
   print the pair.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
using namespace std;

int main()
{
    int n,target;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>target;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]+arr[j]==target)
            {
                cout<<arr[i]<<" "<<arr[j];
                return 0;
            }
        }
    }

    cout<<"No Pair Found";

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
//Approach 2 : Sorting + Two Pointer


//===========================================================
/*
Thinking

1. Sort the array.
2. Take one pointer at beginning
   and another at end.
3. Calculate their sum.
4. If sum is smaller,
   move left pointer.
5. If sum is greater,
   move right pointer.
6. If equal,
   pair found.

Note :
This approach cannot return
original indices.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int n,target;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>target;

    sort(arr,arr+n);

    int left=0;
    int right=n-1;

    while(left<right)
    {
        int sum=arr[left]+arr[right];

        if(sum==target)
        {
            cout<<arr[left]<<" "<<arr[right];
            return 0;
        }
        else if(sum<target)
        {
            left++;
        }
        else
        {
            right--;
        }
    }

    cout<<"No Pair Found";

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
//Approach 3 : HashMap (Optimal)


//===========================================================
/*
Thinking

1. Traverse the array.
2. Find required element

   need = target - arr[i]

3. Search need in HashMap.
4. If found,
   answer is obtained.
5. Otherwise store current
   element with its index.

Note :
Best approach when
original indices are required.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<unordered_map>
using namespace std;

int main()
{
    int n,target;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    cin>>target;

    unordered_map<int,int> mp;

    for(int i=0;i<n;i++)
    {
        int need=target-arr[i];

        if(mp.find(need)!=mp.end())
        {
            cout<<need<<" "<<arr[i];
            return 0;
        }

        mp[arr[i]]=i;
    }

    cout<<"No Pair Found";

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

