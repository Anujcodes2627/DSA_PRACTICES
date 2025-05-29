#include <bits/stdc++.h>
using namespace std;

//^ Recursive solution to 0/1 Knapsack problem
int _01Knapsack(vector<int> V, vector<int> w, int W, int n)
{
    //^ Base Case: No items left or capacity is 0
    if (n == 0 || W == 0)
        return 0;

    //^ If current item's weight is more than remaining capacity, skip it
    if (w[n - 1] > W)
        return _01Knapsack(V, w, W, n - 1); // Fix: missing function name earlier

    else
    {
        //^ Case 1: Do not include the current item
        int notInclude = _01Knapsack(V, w, W, n - 1);

        //^ Case 2: Include the current item and reduce capacity
        int isInclude = V[n - 1] + _01Knapsack(V, w, W - w[n - 1], n - 1);

        //^ Return the maximum of including or not including
        return max(isInclude, notInclude);
    }
}

int _01KnapsackMemo(vector<int> &V, vector<int> &w, int W, int n, vector<vector<int>> &dp)
{
    //^ Base case
    if (n == 0 || W == 0)
        return 0;

    //^ If already solved, return cached value
    if (dp[n][W] != -1)
        return dp[n][W];

    // If current item can't be included
    if (w[n - 1] > W)
        dp[n][W] = _01KnapsackMemo(V, w, W, n - 1, dp);

    else
    {
        //^ Option 1: Exclude item
        int notInclude = _01KnapsackMemo(V, w, W, n - 1, dp);

        //^ Option 2: Include item
        int isInclude = V[n - 1] + _01KnapsackMemo(V, w, W - w[n - 1], n - 1, dp);

        dp[n][W] = max(isInclude, notInclude);
    }

    return dp[n][W];
}

//! Dp bottom up approach
//^ Bottom-Up Tabulation approach for 0/1 Knapsack problem
int _01KnapsackTabulation(vector<int> &V, vector<int> &w, int W, int n)
{
    //^Create a DP table of size (n+1) x (W+1)
    vector<vector<int>> dp(n + 1, vector<int>(W + 1));

    //^ Initialize base cases:
    // ^dp[0][...] = 0 => No items to choose from
    //^ dp[...][0] = 0 => Knapsack capacity is 0
    for (int i = 0; i <= n; i++)
        dp[i][0] = 0;
    for (int i = 0; i <= W; i++)
        dp[0][i] = 0;

    //^ Fill the DP table
    for (int i = 1; i <= n; i++) //^ Iterate over items
    {
        for (int j = 1; j <= W; j++) //^ Iterate over weights from 1 to W
        {
            if (w[i - 1] > j)
            {
                //^ Current item's weight is more than capacity j, so can't include it
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                //^ Option 1: Exclude current item → dp[i - 1][j]
                //^ Option 2: Include current item → V[i-1] + dp[i-1][j - w[i-1]]
                dp[i][j] = max(dp[i - 1][j], V[i - 1] + dp[i - 1][j - w[i - 1]]);
            }
        }
    }

    //^ The final answer (maximum value) will be in dp[n][W]
    return dp[n][W];
}

int main()
{
    vector<int> V = {10, 40, 30, 50};
    vector<int> w = {5, 4, 6, 3};
    int W = 10;
    int n = V.size();
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, -1));
    cout << _01Knapsack(V, w, W, V.size())<<endl;
    cout << _01KnapsackMemo(V, w, W, V.size(), dp)<<endl;
    cout << _01KnapsackTabulation(V, w, W, V.size());

    return 0;
}