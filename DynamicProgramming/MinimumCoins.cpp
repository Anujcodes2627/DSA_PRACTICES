#include <bits/stdc++.h>
using namespace std;
//!Reccursive Solution
int MinimumCoins(vector<int> coins, int n, int val)
{
    //^ Base case: If value is 0, no coins are needed
    if (val == 0)
        return 0;

    //^ Initialize result with a large value (acts as infinity)
    int res = INT_MAX;

    //^ Iterate through all available coins
    for (int i = 0; i < n; i++)
    {
        //^ If the current coin is less than or equal to the target value
        if (coins[i] <= val)
        {
            //^ Recursive call to find the minimum coins for remaining value
            int temp = 1 + MinimumCoins(coins, n, val - coins[i]);

            //^ Ensure the result is valid before updating
            if (temp != INT_MAX)
            {
                res = min(res, temp); //^ Update the minimum count
            }
        }
    }

    //^ Return the minimum number of coins required
    return res;
}


//!Dp Memoization based Solution

int DpMinimumCoins(vector<int> &coins, int n, int val, vector<int> &dp)
{
    //^ Base case: If value is 0, no coins are needed
    if (val == 0)
        return 0;

    //^ If already computed, return stored result (Memoization)
    if (dp[val] != -1) 
        return dp[val];

    //^ Initialize result with a large value (acts as infinity)
    int res = INT_MAX;

    //^ Iterate through all available coins
    for (int i = 0; i < n; i++)
    {
        //^ If the current coin is less than or equal to the target value
        if (coins[i] <= val)
        {
            //^ Recursive call using memoization
            int temp = DpMinimumCoins(coins, n, val - coins[i], dp);

            //^ Ensure temp is valid before adding 1 (to prevent INT_MAX overflow)
            if (temp != INT_MAX)
            {
                res = min(res, temp + 1); //^ Update the minimum count
            }
        }
    }

    //^ Store and return the computed result
    return dp[val] = res;
}

//!Dp TbulationBased Solution
int TbDpMinimumCoins(vector<int> &coins, int n, int val) {
    //^ Create a DP array of size (val+1) and initialize all values to INT_MAX (infinity)
    vector<int> dp(val + 1, INT_MAX);

    //^ Base case: 0 coins are needed to make value 0
    dp[0] = 0;

    //^ Iterate through all values from 1 to val
    for (int i = 1; i <= val; i++) {
        //^ Iterate through all available coins
        for (int j = 0; j < n; j++) {
            //^ Check if the current coin can be used (should not exceed the current value i)
            if (coins[j] <= i) {
                //^ Ensure dp[i - coins[j]] is a valid value before updating dp[i]
                if (dp[i - coins[j]] != INT_MAX) {
                    dp[i] = min(dp[i], dp[i - coins[j]] + 1);
                }
            }
        }
    }

    //^ Return the minimum number of coins required for val
    //^ If dp[val] is still INT_MAX, it means val cannot be formed with given coins, so return -1
    return dp[val] == INT_MAX ? -1 : dp[val];
}




int main()
{
    vector<int> coins = {25, 10, 5};
    int val = 30;
    vector<int>dp(val+1,-1);
    cout << MinimumCoins(coins, coins.size(), val);
    cout << DpMinimumCoins(coins, coins.size(), val,dp);
    cout<<TbDpMinimumCoins(coins,coins.size(),val);

    return 0;
}