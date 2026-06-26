/*
===========================================================


Problem Name :
Pascal's Triangle

-----------------------------------------------------------
Problem Statement

Given an integer n.

Return the first n rows of Pascal's Triangle.

Each number is the sum of the two numbers
directly above it.

Example:

Input:
n = 5

Output:
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1

-----------------------------------------------------------
Brute Force

Approach:

1. Generate each row using the previous row.
2. First and last elements are always 1.
3. Every middle element is:
      previousRow[j-1] + previousRow[j]

Time Complexity:
O(n²)

Space Complexity:
O(n²)

-----------------------------------------------------------
Optimal Approach

Approach:

Each row of Pascal Triangle represents
Combination values.

Instead of calculating nCr using factorials,
generate the next element from the previous one.

Formula:

next = previous * (row - col) / (col + 1)

This generates an entire row in O(n).

Overall Complexity:

Time Complexity:
O(n²)

Space Complexity:
O(n²)

-----------------------------------------------------------
Code
===========================================================
*/

#include<bits/stdc++.h>
using namespace std;

// Generate one row
vector<int> generateRow(int row)
{
    vector<int> ans;

    long long value = 1;

    ans.push_back(1);

    for(int col = 0; col < row; col++)
    {
        value = value * (row - col);
        value = value / (col + 1);

        ans.push_back(value);
    }

    return ans;
}

// Generate complete Pascal Triangle
vector<vector<int>> pascalTriangle(int n)
{
    vector<vector<int>> ans;

    for(int row = 0; row < n; row++)
    {
        ans.push_back(generateRow(row));
    }

    return ans;
}

int main()
{
    int n = 5;

    vector<vector<int>> ans = pascalTriangle(n);

    cout << "Pascal Triangle:\n\n";

    for(auto row : ans)
    {
        for(auto val : row)
        {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}