/*
===========================================================
Problem Name :
Print Matrix in Spiral Order

-----------------------------------------------------------
Problem Statement

Given a matrix.

Print all the elements
in spiral order.

The traversal should be

Top Row      -> Left to Right

Right Column -> Top to Bottom

Bottom Row   -> Right to Left

Left Column  -> Bottom to Top

Repeat until every element
is visited.

Example

Input

3 3

1 2 3
4 5 6
7 8 9

Output

1 2 3 6 9 8 7 4 5
*/

//===========================================================
//Approach 1 : Boundary Traversal (Optimal)

//===========================================================
/*
Thinking

Maintain four boundaries.

top

bottom

left

right

Repeat until

top <= bottom

and

left <= right

Step 1

Print top row

Move top++

Step 2

Print right column

Move right--

Step 3

If top<=bottom

Print bottom row

Move bottom--

Step 4

If left<=right

Print left column

Move left++

Repeat.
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

    int top=0;
    int bottom=n-1;
    int left=0;
    int right=m-1;

    while(top<=bottom && left<=right)
    {
        //Top Row

        for(int i=left;i<=right;i++)
        {
            cout<<a[top][i]<<" ";
        }

        top++;

        //Right Column

        for(int i=top;i<=bottom;i++)
        {
            cout<<a[i][right]<<" ";
        }

        right--;

        //Bottom Row

        if(top<=bottom)
        {
            for(int i=right;i>=left;i--)
            {
                cout<<a[bottom][i]<<" ";
            }

            bottom--;
        }

        //Left Column

        if(left<=right)
        {
            for(int i=bottom;i>=top;i--)
            {
                cout<<a[i][left]<<" ";
            }

            left++;
        }
    }

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity

O(n*m)

Every element is visited exactly once.

Space Complexity

O(1)

(No extra space is used.)
*/