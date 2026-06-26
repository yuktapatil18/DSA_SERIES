/*
==========================================================
Problem Name :
Three Sum

-----------------------------------------------------------
Problem Statement

Given an integer array.
Find all unique triplets whose sum is equal
to the given target.

Example

Input

6

-1 0 1 2 -1 -4

Target

0

Output

-1 -1 2
-1 0 1
*/

//===========================================================
//Approach 1 : Brute Force

/*
Thinking

1. Generate every possible triplet.
2. Check whether its sum equals target.
3. Print the triplet.
4. Duplicate triplets are not handled.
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
        cin>>arr[i];

    cin>>target;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(arr[i]+arr[j]+arr[k]==target)
                {
                    cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
                }
            }
        }
    }

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(n^3)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : HashMap

/*
Thinking

1. Fix first element.
2. Remaining problem becomes Two Sum.
3. Solve Two Sum using HashMap.
4. Repeat for every fixed element.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
#include<unordered_map>
using namespace std;

int main()
{
    int n,target;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    cin>>target;

    for(int i=0;i<n;i++)
    {
        unordered_map<int,int> mp;

        int need=target-arr[i];

        for(int j=i+1;j<n;j++)
        {
            int x=need-arr[j];

            if(mp.find(x)!=mp.end())
            {
                cout<<arr[i]<<" "<<x<<" "<<arr[j]<<endl;
            }

            mp[arr[j]]=j;
        }
    }

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity :
O(n^2)

Space Complexity :
O(n)
*/

//===========================================================
//Approach 3 : Sorting + Two Pointer (Optimal)

/*
Thinking

1. Sort the array.
2. Fix one element.
3. Remaining becomes Two Sum.
4. Use two pointers.
5. Skip duplicate fixed elements
   and duplicate pointer values.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int n,target;
    cin>>n;

    int arr[100];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    cin>>target;

    sort(arr,arr+n);

    for(int i=0;i<n-2;i++)
    {
        if(i>0 && arr[i]==arr[i-1])
            continue;

        int left=i+1;
        int right=n-1;

        while(left<right)
        {
            int sum=arr[i]+arr[left]+arr[right];

            if(sum<target)
            {
                left++;
            }
            else if(sum>target)
            {
                right--;
            }
            else
            {
                cout<<arr[i]<<" "
                    <<arr[left]<<" "
                    <<arr[right]<<endl;

                left++;
                right--;

                while(left<right && arr[left]==arr[left-1])
                    left++;

                while(left<right && arr[right]==arr[right+1])
                    right--;
            }
        }
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n^2)

Space Complexity :
O(1)
*/
