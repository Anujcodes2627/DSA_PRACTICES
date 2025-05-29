#include <bits/stdc++.h>
using namespace std;
//! Simple recurrsion based approach T.C=Exponential
int LCSrec(string s1, string s2, int m, int n)
{
    //^ Base case: If either string is empty, the LCS length is 0
    if (m == 0 || n == 0)
        return 0;

    //^ If the last characters of both strings match
    if (s1[m - 1] == s2[n - 1])
    {
        //^ Include this character in LCS and recursively check for remaining parts
        return 1 + LCSrec(s1, s2, m - 1, n - 1);
    }
    else
    {
        //^ If the last characters do not match, find the LCS by either:
        //^ 1. Ignoring the last character of the first string
        //^ 2. Ignoring the last character of the second string
        //^ Take the maximum of both cases
        return max(LCSrec(s1, s2, m - 1, n), LCSrec(s1, s2, m, n - 1));
    }
}

//! Memoization based approach
//^ Memoization table initialized with -1
vector<vector<int>> memo(1000, vector<int>(1000, -1));

//^ Function to find the length of the Longest Common Subsequence (LCS) using recursion with memoization
int LCSmemo(string s1, string s2, int m, int n)
{
    //^ If the value is already computed, return the stored result (memoization)
    if (memo[m][n] != -1)
    {
        return memo[m][n];
    }

    //^ Base case: If either string is empty, the LCS length is 0
    if (m == 0 || n == 0)
    {
        memo[m][n] = 0;
    }
    else
    {
        //^ If the last characters of both strings match
        if (s1[m - 1] == s2[n - 1])
        {
            //^ Include this character in LCS and check the remaining parts
            memo[m][n] = 1 + LCSmemo(s1, s2, m - 1, n - 1);
        }
        else
        {
            //^ If last characters do not match, find the LCS by either:
            //^ 1. Ignoring the last character of the first string
            //^ 2. Ignoring the last character of the second string
            //^ Take the maximum of both cases and store the result in memo table
            memo[m][n] = max(LCSmemo(s1, s2, m - 1, n), LCSmemo(s1, s2, m, n - 1));
        }
    }

    //^ Return the computed LCS length
    return memo[m][n];
}

//! Tabulation based solution

//^ Function to find the length of the Longest Common Subsequence (LCS) using tabulation (bottom-up dynamic programming)
int LCStab(string s1, string s2)
{
    int m = s1.length(), n = s2.length();

    //^ Create a DP table of size (m+1) x (n+1) initialized with 0
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    //^ Fill the first column with 0 (LCS of any string with an empty string is 0)
    for (int i = 0; i <= m; i++)
    {
        dp[i][0] = 0;
    }

    //^ Fill the first row with 0 (LCS of an empty string with any string is 0)
    for (int j = 0; j <= n; j++)
    {
        dp[0][j] = 0;
    }

    //^ Fill the DP table using bottom-up approach
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            //^ If characters match, include them in LCS and add 1 to previous LCS value
            if (s1[i - 1] == s2[j - 1])
            {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            }
            else
            {
                //^ If characters do not match, take the maximum LCS by:
                //^ 1. Ignoring the last character of s1 (dp[i-1][j])
                //^ 2. Ignoring the last character of s2 (dp[i][j-1])
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    //^ The bottom-right cell of the DP table contains the length of LCS
    return dp[m][n];
}
int main()
{
    string s1 = "ABCDGH", s2 = "AEDFHR";
    cout << LCSrec(s1, s2, s1.length(), s2.length()) << endl;
    cout << LCSmemo(s1, s2, s1.length(), s2.length()) << endl;
    cout << LCStab(s1, s2) << endl;
    return 0;
}