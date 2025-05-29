#include <bits/stdc++.h>
using namespace std;

int getCount(vector<int> &coins, int n, int sum)
{
    if (sum == 0)
        return 1; // One way to make sum 0: by choosing no coins
    if (n == 0)
        return 0; // No coins left, cannot make any sum

    // Exclude current coin and check
    int res = getCount(coins, n - 1, sum);

    // Include current coin (if it doesn't exceed the sum)
    if (coins[n - 1] <= sum)
    {
        res += getCount(coins, n, sum - coins[n - 1]); // Re-include the same coin
    }

    return res;
}

//! Dynamic Programing based sol
int getcount(vector<int> coins, int n, int sum)
{
    int dp[sum + 1][n + 1];
    for (int i = 0; i <= n; i++)
    {
        dp[0][i] = 1;
    }

    for (int i = 0; i <= sum; i++)
    {
        dp[i][0] = 0;
    }

    for (int i = 1; i <= sum; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            dp[i][j] = dp[i][j - 1];
            if (coins[j - 1] <= i)
            {
                dp[i][j] += dp[i - coins[j - 1]][j];
            }
        }
    }
    return dp[sum][n];
}

int main()
{
    vector<int> arr = {2, 5, 3, 6};         // Coins
    int sum = 10;                           // Sum to be made
    cout << getCount(arr, arr.size(), sum); // Call the function
    cout << getcount(arr, arr.size(), sum); // Call the function
    return 0;
}
