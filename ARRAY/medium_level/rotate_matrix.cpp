/*
===========================================================

Problem Name :
Rotate Matrix by 90 Degrees

-----------------------------------------------------------
Problem Statement

Given an N x N matrix.

Rotate the matrix by
90 degrees in clockwise direction.

Do not use extra space
for the optimal solution.

Example

Input

3

1 2 3
4 5 6
7 8 9

Output

7 4 1
8 5 2
9 6 3
*/

//===========================================================
//Approach 1 : Extra Matrix

//===========================================================
/*
Thinking

1. Create another matrix.

2. Traverse the original matrix.

3. Place every element in its
   rotated position.

   ans[j][n-1-i] = a[i][j]

4. Copy answer matrix
   back to original matrix.

5. Print the matrix.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int a[100][100];
    int ans[100][100];

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>a[i][j];
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            ans[j][n-1-i]=a[i][j];
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity

O(n*n)

Space Complexity

O(n*n)
*/

//===========================================================
//Approach 2 : Transpose + Reverse Every Row (Optimal)

//===========================================================
/*
Thinking

Step 1

Transpose the matrix.

Swap

a[i][j]

with

a[j][i]

Step 2

Reverse every row.

This gives the matrix
rotated by 90 degrees
clockwise.

Example

Original

1 2 3
4 5 6
7 8 9

Transpose

1 4 7
2 5 8
3 6 9

Reverse each row

7 4 1
8 5 2
9 6 3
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

    int a[100][100];

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>a[i][j];
        }
    }

    //Transpose

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            swap(a[i][j],a[j][i]);
        }
    }

    //Reverse every row

    for(int i=0;i<n;i++)
    {
        reverse(a[i],a[i]+n);
    }

    //Print

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<a[i][j]<<" ";
        }

        cout<<endl;
    }

    return 0;
}
*/

//===========================================================
//===========================================================
/*
Time Complexity

O(n*n)

Space Complexity

O(1)
*/