#include <bits/stdc++.h>
using namespace std;
//! Simple Recc Approach
//^ Function to calculate the Edit Distance (Levenshtein Distance) between two strings
int editDis(string s1, string s2, int m, int n)
{
    //^ Base Case: If the first string is empty, the only option is to insert all characters of the second string
    if (m == 0)
        return n;

    //^ Base Case: If the second string is empty, the only option is to remove all characters of the first string
    if (n == 0)
        return m;

    //^ If the last characters of both strings are the same, move to the next character in both strings
    if (s1[m - 1] == s2[n - 1])
    {
        return editDis(s1, s2, m - 1, n - 1);
    }
    else
    {
        //^ If the last characters are different, consider all three operations and choose the minimum:
        //^ 1. Insert: Reduce `n` (add character from s2 to s1)
        //^ 2. Delete: Reduce `m` (remove character from s1)
        //^ 3. Replace: Reduce both `m` and `n` (replace character in s1 with character from s2)

        return 1 + min(
                       editDis(s1, s2, m, n - 1),         //^ Insert
                       min(editDis(s1, s2, m - 1, n),     //^ Delete
                           editDis(s1, s2, m - 1, n - 1)) //^ Replace
                   );
    }
}

//! Dynamic Programming Based Approach
//^ Function to calculate the Edit Distance (Levenshtein Distance) using Dynamic Programming
int editDisdp(string s1, string s2, int m, int n)
{
    //^ Create a DP table to store the minimum number of operations
    int dp[m + 1][n + 1];

    //^ Initialize the first column (converting s1[0..i] to an empty string requires i deletions)
    for (int i = 0; i <= m; i++)
    {
        dp[i][0] = i;
    }

    //^ Initialize the first row (converting an empty string to s2[0..j] requires j insertions)
    for (int i = 0; i <= n; i++)
    {
        dp[0][i] = i;
    }

    //^ Fill the DP table using bottom-up approach
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            //^ If the characters match, no extra cost is needed (carry forward the previous result)
            if (s1[i - 1] == s2[j - 1])
            {
                dp[i][j] = dp[i - 1][j - 1];
            }
            else
            {
                //^ If characters don't match, consider three operations:
                //^ 1. dp[i-1][j] → Delete a character from s1
                //^ 2. dp[i][j-1] → Insert a character into s1
                //^ 3. dp[i-1][j-1] → Replace a character in s1
                dp[i][j] = 1 + min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
            }
        }
    }

    //^ Return the result stored in the last cell (minimum operations required)
    return dp[m][n];
}

int main()
{
    string s1 = "CAT", s2 = "CUT";
    int m = s1.length(), n = s2.length();
    cout << editDis(s1, s2, m, n) << endl;
    cout << editDisdp(s1, s2, m, n) << endl;
    return 0;
}