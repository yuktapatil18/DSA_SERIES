/*
===========================================================

Problem Name :
Find Repeating and Missing Number

-----------------------------------------------------------
Problem Statement

Given an array of size n containing numbers
from 1 to n.

One number is missing and one number appears
twice.

Find both the repeating and missing numbers.

Example:

Input:

arr = {4,3,6,2,1,1}

Output:

Repeating = 1
Missing   = 5

-----------------------------------------------------------
Brute Force

Approach:

1. For every number from 1 to n,
   count its frequency.
2. Frequency 2 -> Repeating.
3. Frequency 0 -> Missing.

Time Complexity:
O(n²)

Space Complexity:
O(1)

-----------------------------------------------------------
Better Approach

Approach:

1. Create frequency array.
2. Traverse original array and increase frequency.
3. Frequency 2 -> Repeating.
4. Frequency 0 -> Missing.

Time Complexity:
O(n)

Space Complexity:
O(n)

-----------------------------------------------------------
Optimal Approach

Approach:

Let

x = Missing
y = Repeating

Equation 1:

x - y = ExpectedSum - ActualSum

Equation 2:

x² - y² =
ExpectedSquareSum - ActualSquareSum

Since

x²-y²=(x-y)(x+y)

Find

x+y

Then solve

Missing   = ((x-y)+(x+y))/2

Repeating = (x+y)-Missing

Time Complexity:
O(n)

Space Complexity:
O(1)

-----------------------------------------------------------
Code
===========================================================
*/

#include<bits/stdc++.h>
using namespace std;

//----------------------------------------------------------
// Brute Force
//----------------------------------------------------------

pair<int,int> brute(vector<int> &arr)
{
    int n = arr.size();

    int repeating = -1;
    int missing = -1;

    for(int i=1;i<=n;i++)
    {
        int cnt = 0;

        for(int j=0;j<n;j++)
        {
            if(arr[j]==i)
                cnt++;
        }

        if(cnt==2)
            repeating=i;

        if(cnt==0)
            missing=i;
    }

    return {repeating,missing};
}

//----------------------------------------------------------
// Better
//----------------------------------------------------------

pair<int,int> better(vector<int> &arr)
{
    int n = arr.size();

    vector<int> freq(n+1,0);

    for(auto x:arr)
        freq[x]++;

    int repeating=-1;
    int missing=-1;

    for(int i=1;i<=n;i++)
    {
        if(freq[i]==2)
            repeating=i;

        if(freq[i]==0)
            missing=i;
    }

    return {repeating,missing};
}

//----------------------------------------------------------
// Optimal
//----------------------------------------------------------

pair<int,int> optimal(vector<int> &arr)
{
    long long n = arr.size();

    long long SN = n*(n+1)/2;

    long long S2N =
    n*(n+1)*(2*n+1)/6;

    long long S = 0;
    long long S2 = 0;

    for(int i=0;i<n;i++)
    {
        S += arr[i];
        S2 += 1LL*arr[i]*arr[i];
    }

    long long val1 = SN-S;

    long long val2 = S2N-S2;

    val2 = val2/val1;

    long long missing =
    (val1+val2)/2;

    long long repeating =
    val2-missing;

    return {(int)repeating,(int)missing};
}

//----------------------------------------------------------
// Driver Code
//----------------------------------------------------------

int main()
{
    vector<int> arr =
    {4,3,6,2,1,1};

    pair<int,int> ans;

    ans = brute(arr);

    cout<<"Brute Force\n";

    cout<<"Repeating : "
        <<ans.first<<endl;

    cout<<"Missing   : "
        <<ans.second<<endl;

    cout<<endl;

    ans = better(arr);

    cout<<"Better\n";

    cout<<"Repeating : "
        <<ans.first<<endl;

    cout<<"Missing   : "
        <<ans.second<<endl;

    cout<<endl;

    ans = optimal(arr);

    cout<<"Optimal\n";

    cout<<"Repeating : "
        <<ans.first<<endl;

    cout<<"Missing   : "
        <<ans.second<<endl;

    return 0;
}