/*
===========================================================

Problem Name :
Four Sum

-----------------------------------------------------------
Problem Statement

Given an integer array.
Find all unique quadruplets whose sum is equal
to the given target.

Example

Input

6

1 0 -1 0 -2 2

Target

0

Output

-2 -1 1 2
-2 0 0 2
-1 0 0 1
*/

//===========================================================
//Approach 1 : Brute Force

/*
Thinking

1. Generate every possible quadruplet.
2. Check whether its sum equals target.
3. Print the quadruplet.
4. Duplicate quadruplets are not handled.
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
                for(int l=k+1;l<n;l++)
                {
                    if(arr[i]+arr[j]+arr[k]+arr[l]==target)
                    {
                        cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<" "<<arr[l]<<endl;
                    }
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
O(n^4)

Space Complexity :
O(1)
*/

//===========================================================
//Approach 2 : HashMap

/*
Thinking

1. Fix first element.
2. Fix second element.
3. Remaining problem becomes Two Sum.
4. Solve Two Sum using HashMap.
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
        for(int j=i+1;j<n;j++)
        {
            unordered_map<int,int> mp;

            int need=target-arr[i]-arr[j];

            for(int k=j+1;k<n;k++)
            {
                int x=need-arr[k];

                if(mp.find(x)!=mp.end())
                {
                    cout<<arr[i]<<" "<<arr[j]<<" "<<x<<" "<<arr[k]<<endl;
                }

                mp[arr[k]]=k;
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
O(n)
*/

//===========================================================
//Approach 3 : Sorting + Two Pointer (Optimal)

/*
Thinking

1. Sort the array.
2. Fix first element.
3. Fix second element.
4. Remaining becomes Two Sum.
5. Use two pointers.
6. Skip duplicate values.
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

    for(int i=0;i<n-3;i++)
    {
        if(i>0 && arr[i]==arr[i-1])
            continue;

        for(int j=i+1;j<n-2;j++)
        {
            if(j>i+1 && arr[j]==arr[j-1])
                continue;

            int left=j+1;
            int right=n-1;

            while(left<right)
            {
                int sum=arr[i]+arr[j]+arr[left]+arr[right];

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
                        <<arr[j]<<" "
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
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n^3)

Space Complexity :
O(1)
*/
