
/*
===========================================================

Problem Name :
Best Time to Buy and Sell Stock

-----------------------------------------------------------
Problem Statement

You are given an array where the ith element
represents the price of a stock on the ith day.

Choose one day to buy one stock and
a different future day to sell that stock.

Return the maximum profit possible.

If no profit is possible,
return 0.

Example

Input

6

7 1 5 3 6 4

Output

5

Explanation

Buy at price = 1
Sell at price = 6

Profit = 5
*/

//===========================================================
//Approach 1 : Brute Force


//===========================================================
/*
Thinking

1. Buy stock on every day.
2. Sell stock on every future day.
3. Calculate profit.
4. Store maximum profit.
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

    int price[100];

    for(int i=0;i<n;i++)
    {
        cin>>price[i];
    }

    int maxProfit=0;

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            int profit=price[j]-price[i];

            if(profit>maxProfit)
            {
                maxProfit=profit;
            }
        }
    }

    cout<<maxProfit;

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
//Approach 2 : Track Minimum Price (Optimal)


//===========================================================
/*
Thinking

1. Assume first day's price is minimum.
2. Traverse the array.
3. Calculate profit by selling today.
4. Update maximum profit.
5. Update minimum price whenever
   a smaller price is found.
*/

//Code
//-----------------------------------------------------------
#include<iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int price[100];

    for(int i=0;i<n;i++)
    {
        cin>>price[i];
    }

    int minPrice=price[0];
    int maxProfit=0;

    for(int i=1;i<n;i++)
    {
        int profit=price[i]-minPrice;

        if(profit>maxProfit)
        {
            maxProfit=profit;
        }

        if(price[i]<minPrice)
        {
            minPrice=price[i];
        }
    }

    cout<<maxProfit;

    return 0;
}

//===========================================================
//===========================================================
/*
Time Complexity :
O(n)

Space Complexity :
O(1)
*/

