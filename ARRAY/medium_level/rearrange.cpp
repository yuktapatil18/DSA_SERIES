
/*
===========================================================

Problem Name :
Rearrange Array Elements by Sign

-----------------------------------------------------------
Problem Statement

Given an array containing equal number of
positive and negative integers.

Rearrange the array so that
positive and negative numbers
appear alternately.

The relative order of positive and
negative elements should be maintained.

Example

Input

6

3 1 -2 -5 2 -4

Output

3 -2 1 -5 2 -4
*/

//===========================================================
//Approach 1 : Separate Positive & Negative Arrays


//===========================================================
/*
Thinking

1. Store all positive elements
   in one array.
2. Store all negative elements
   in another array.
3. Place them alternately
   in the original array.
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
    int pos[100];
    int neg[100];

    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    int p=0;
    int q=0;

    for(int i=0;i<n;i++)
    {
        if(arr[i]>=0)
        {
            pos[p]=arr[i];
            p++;
        }
        else
        {
            neg[q]=arr[i];
            q++;
        }
    }

    int i=0;
    int j=0;
    int k=0;

    while(i<p && j<q)
    {
        arr[k]=pos[i];
        k++;
        i++;

        arr[k]=neg[j];
        k++;
        j++;
    }

    while(i<p)
    {
        arr[k]=pos[i];
        k++;
        i++;
    }

    while(j<q)
    {
        arr[k]=neg[j];
        k++;
        j++;
    }

    for(int i=0;i<n;i++)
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
O(n)
*/

//===========================================================
//Approach 2 : Direct Placement (Optimal)


//===========================================================
/*
Thinking

1. Create answer array.
2. Keep two indices

Positive Index = 0

Negative Index = 1

3. Whenever positive comes,
   place it at positive index
   and increase index by 2.

4. Whenever negative comes,
   place it at negative index
   and increase index by 2.

5. Finally print answer array.

Note :
Works when number of positive
and negative elements are equal.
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

    int posIndex=0;
    int negIndex=1;

    for(int i=0;i<n;i++)
    {
        if(arr[i]>=0)
        {
            ans[posIndex]=arr[i];
            posIndex+=2;
        }
        else
        {
            ans[negIndex]=arr[i];
            negIndex+=2;
        }
    }

    for(int i=0;i<n;i++)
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
O(n)

Space Complexity :
O(n)
*/

