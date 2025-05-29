#include <bits/stdc++.h>
using namespace std;

//! Function to check if a substring s[i...j] is a palindrome
bool ispal(string s, int i, int j)
{
    while (i < j)
    {
        if (s[i] != s[j])
            return false;
        i++, j--;
    }
    return true;
}

//^!Recursive solution to find the minimum number of cuts to partition the string into palindromes
int parPal(string s, int i, int j)
{
    if (ispal(s, i, j))
        return 0; //^ No cut needed if the substring is already a palindrome

    int res = INT_MAX;
    for (int k = i; k < j; k++)
    {
        //^ Make a cut at position k and recursively solve for both parts
        res = min(res, 1 + parPal(s, i, k) + parPal(s, k + 1, j));
    }
    return res;
}

//! Bottom-up DP solution to find the minimum cuts needed for palindrome partitioning
int partPal(string s)
{
    int n = s.length();
    int dp[n][n]; //^ dp[i][j] will store the minimum cuts needed for s[i...j]

    //^ Base case: A single character is always a palindrome, so 0 cuts needed
    for (int i = 0; i < n; i++)
    {
        dp[i][i] = 0;
    }

    //^ gap represents the length of the substring - 1
    for (int gap = 1; gap < n; gap++)
    {
        for (int i = 0; i + gap < n; i++)
        {
            int j = i + gap;

            //^ If the substring s[i...j] is a palindrome, no cuts needed
            if (ispal(s, i, j))
                dp[i][j] = 0;
            else
            {
                dp[i][j] = INT_MAX;

                //^ Try all possible partitions and take the minimum
                for (int k = i; k < j; k++)
                {
                    dp[i][j] = min(dp[i][j], 1 + dp[i][k] + dp[k + 1][j]);
                }
            }
        }
    }
    return dp[0][n - 1]; //^ Result for the whole string
}

//! More optimized dp
int partPal(string s)
{
    int n = s.length();
    int dp[n][n];     //^ dp[i][j] will store the minimum cuts needed for the substring s[i...j]
    bool ispal[n][n]; //^ ispal[i][j] will indicate if the substring s[i...j] is a palindrome

    //^ Base case: A single character is always a palindrome, so 0 cuts needed
    for (int i = 0; i < n; i++)
    {
        dp[i][i] = 0;       //^ No cuts needed for a single character
        ispal[i][i] = true; //^ A single character is always a palindrome
    }

    //^ gap represents the length of the substring minus 1 (i.e., gap = j - i)
    for (int gap = 1; gap < n; gap++)
    {
        //^ Iterate over all possible substrings of length gap + 1
        for (int i = 0; i + gap < n; i++)
        {
            int j = i + gap; // j is the end index of the current substring

            //^ Check if the substring s[i...j] is a palindrome
            if (s[i] == s[j] && (ispal[i + 1][j - 1] || gap == 1))
            {
                dp[i][j] = 0;       //^ No cuts needed as the substring is a palindrome
                ispal[i][j] = true; //^ Mark the substring as a palindrome
            }
            else
            {
                ispal[i][j] = false; //^ Mark the substring as not a palindrome
                dp[i][j] = INT_MAX;  //^ Initialize dp[i][j] with a large value

                //^ Try all possible partitions and take the minimum cuts needed
                for (int k = i; k < j; k++)
                {
                    // ^Recursively find the minimum cuts needed by dividing the string at k
                    dp[i][j] = min(dp[i][j], 1 + dp[i][k] + dp[k + 1][j]);
                }
            }
        }
    }
    //^ Return the minimum cuts needed for the entire string (s[0...n-1])
    return dp[0][n - 1];
}

int main()
{
    string s = "geek";

    // Call recursive function
    int recResult = parPal(s, 0, s.length() - 1);
    cout << "Minimum cuts (Recursive): " << recResult << endl;

    // Call DP function
    int dpResult = partPal(s);
    cout << "Minimum cuts (DP): " << dpResult << endl;

    return 0;
}
