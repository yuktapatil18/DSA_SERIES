/*
===========================================================


Problem Name :
Set Matrix Zeroes

-----------------------------------------------------------
Problem Statement

Given a matrix.

If an element is 0,
set its entire row and
entire column to 0.

The changes should be based
only on the original zeroes.

Example

Input

3 3

1 1 1
1 0 1
1 1 1

Output

1 0 1
0 0 0
1 0 1
*/

//===========================================================
//Approach 1 : Extra Row & Column Arrays (Better)

//===========================================================
/*
Thinking

1. Traverse the matrix.

2. Whenever a zero is found,

   Mark its row.

   Mark its column.

3. Traverse the matrix again.

4. If current row or current
   column is marked,

   Make that element zero.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    int a[100][100];

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>a[i][j];
        }
    }

    int row[100]={0};
    int col[100]={0};

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(a[i][j]==0)
            {
                row[i]=1;
                col[j]=1;
            }
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(row[i]==1 || col[j]==1)
            {
                a[i][j]=0;
            }
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity

O(n*m)

Space Complexity

O(n+m)
*/

//===========================================================
//Approach 2 : First Row & First Column as Marker (Optimal)

//===========================================================
/*
Thinking

1. Instead of extra arrays,

   Use first row and
   first column
   as marker arrays.

2. Traverse matrix.

3. Whenever zero is found,

   Mark

   matrix[i][0]

   and

   matrix[0][j]

4. Finally traverse again.

5. If row marker or
   column marker is zero,

   make current element zero.

6. Handle first row and
   first column separately.

Note

No extra row[] or col[]
arrays are required.
*/

//Code
//-----------------------------------------------------------
/*
class Solution
{
public:

    void setZeroes(vector<vector<int>>& matrix)
    {
        int n=matrix.size();
        int m=matrix[0].size();

        int col0=1;

        for(int i=0;i<n;i++)
        {
            if(matrix[i][0]==0)
                col0=0;

            for(int j=1;j<m;j++)
            {
                if(matrix[i][j]==0)
                {
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }

        for(int i=n-1;i>=0;i--)
        {
            for(int j=m-1;j>=1;j--)
            {
                if(matrix[i][0]==0 ||
                   matrix[0][j]==0)
                {
                    matrix[i][j]=0;
                }
            }

            if(col0==0)
                matrix[i][0]=0;
        }
    }
};
*/

//===========================================================
//===========================================================
/*
Time Complexity

O(n*m)

Space Complexity

O(1)
*/