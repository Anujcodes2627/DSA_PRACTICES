#include <bits/stdc++.h>
using namespace std;

//! ------------------- Recursive Approach -------------------
//^ Count the number of subsets whose sum equals 'sum' using recursion
int Count(vector<int> arr, int n, int sum)
{
    //^ Base Case: If no elements left
    if (n == 0)
        return (sum == 0) ? 1 : 0;

    //^ Two choices:
    //^ 1. Exclude the current element (arr[n-1])
    //^ 2. Include the current element (if sum >= arr[n-1])
    return Count(arr, n - 1, sum) + Count(arr, n - 1, sum - arr[n - 1]);
}

//! ------------------- Dynamic Programming Approach -------------------
//^ Use tabulation (bottom-up DP) to count subsets with given sum
int Subset(vector<int> arr, int sum)
{
    int n = arr.size();

    //^ Create a 2D DP table where dp[i][j] means:
    //^ Number of subsets from first 'i' elements with sum 'j'
    int dp[n + 1][sum + 1];

    //^ Initialize: With sum = 0, there's always 1 subset: the empty set
    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;

    //^ Initialize: With 0 elements, no non-zero sum is possible
    for (int j = 1; j <= sum; j++)
        dp[0][j] = 0;

    //^ Fill the table iteratively
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= sum; j++)
        {
            if (j < arr[i - 1])
            {
                //^ Current element is greater than sum -> can't pick it
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                //^ Total ways = exclude current + include current
                dp[i][j] = dp[i - 1][j] + dp[i - 1][j - arr[i - 1]];
            }
        }
    }

    //^ Final answer: Number of subsets from all 'n' elements with sum = 'sum'
    return dp[n][sum];
}


int main()
{
    vector<int> arr = {10, 5, 2, 3, 6};

    //^ Count using Recursive method
    cout << "Recursive Count: " << Count(arr, arr.size(), 8) << endl;

    //^ Count using DP method
    cout << "DP Count: " << Subset(arr, 8) << endl;

    return 0;
}
