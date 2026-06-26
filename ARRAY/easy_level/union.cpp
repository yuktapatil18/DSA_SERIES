```cpp
/*
===========================================================
Problem No. 9

Problem Name :
Union of Two Sorted Arrays

-----------------------------------------------------------
Problem Statement

Given two sorted arrays.
Find the union of both arrays.

The union should contain only unique elements.

Example

Input

Array 1
2 6 9

Array 2
6 7 8

Output

2 6 7 8 9
*/

//===========================================================
//Approach 1 : Brute Force (Check Previous Elements)


//===========================================================
/*
Thinking

1. Create another array.
2. Insert all elements of first array.
3. Insert elements of second array only if
   they are not already present.
4. Finally print the answer array.
*/

//Code
//-----------------------------------------------------------
/*
#include<iostream>
using namespace std;

int main()
{
    int n1,n2;

    cin>>n1;

    int a1[100];

    for(int i=0;i<n1;i++)
    {
        cin>>a1[i];
    }

    cin>>n2;

    int a2[100];
    int ans[200];

    for(int i=0;i<n2;i++)
    {
        cin>>a2[i];
    }

    int k=0;

    for(int i=0;i<n1;i++)
    {
        bool found=false;

        for(int j=0;j<k;j++)
        {
            if(ans[j]==a1[i])
            {
                found=true;
                break;
            }
        }

        if(!found)
        {
            ans[k]=a1[i];
            k++;
        }
    }

    for(int i=0;i<n2;i++)
    {
        bool found=false;

        for(int j=0;j<k;j++)
        {
            if(ans[j]==a2[i])
            {
                found=true;
                break;
            }
        }

        if(!found)
        {
            ans[k]=a2[i];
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
O((n1+n2)²)

Space Complexity :
O(n1+n2)
*/

//===========================================================
//Approach 2 : Two Pointer (Optimal)


//===========================================================
/*
Thinking

1. Since both arrays are sorted,
   use two pointers.
2. Compare current elements.
3. Insert smaller element.
4. If equal,
   insert only once.
5. Skip duplicate insertions.
6. Finally insert remaining elements.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
using namespace std;

int main()
{
    int n1,n2;

    cin>>n1;

    int a1[100];

    for(int i=0;i<n1;i++)
    {
        cin>>a1[i];
    }

    cin>>n2;

    int a2[100];

    for(int i=0;i<n2;i++)
    {
        cin>>a2[i];
    }

    int ans[200];

    int i=0;
    int j=0;
    int k=0;

    while(i<n1 && j<n2)
    {
        if(a1[i]<a2[j])
        {
            if(k==0 || ans[k-1]!=a1[i])
            {
                ans[k]=a1[i];
                k++;
            }

            i++;
        }
        else if(a1[i]>a2[j])
        {
            if(k==0 || ans[k-1]!=a2[j])
            {
                ans[k]=a2[j];
                k++;
            }

            j++;
        }
        else
        {
            if(k==0 || ans[k-1]!=a1[i])
            {
                ans[k]=a1[i];
                k++;
            }

            i++;
            j++;
        }
    }

    while(i<n1)
    {
        if(k==0 || ans[k-1]!=a1[i])
        {
            ans[k]=a1[i];
            k++;
        }

        i++;
    }

    while(j<n2)
    {
        if(k==0 || ans[k-1]!=a2[j])
        {
            ans[k]=a2[j];
            k++;
        }

        j++;
    }

    for(int p=0;p<k;p++)
    {
        cout<<ans[p]<<" ";
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n1+n2)

Space Complexity :
O(n1+n2)
*/

