#include <bits/stdc++.h>
using namespace std;
//! Recurssion Based Solution
int MaxiCut(int n, int a, int b, int c) {
    //^ Base case: If the length of the rod becomes 0, return 0 (successful split)
    if (n == 0)
        return 0;

    //^ If the length becomes negative, return -1 (invalid cut)
    if (n < 0)
        return -1;

    int f1 = 0, f2 = 0, f3 = 0;

    //^ Recursively check for the maximum cuts possible using segment 'a'
    f1 = MaxiCut(n - a, a, b, c);

    //^ Recursively check for the maximum cuts possible using segment 'b'
    f2 = MaxiCut(n - b, a, b, c);

    //^ Recursively check for the maximum cuts possible using segment 'c'
    f3 = MaxiCut(n - c, a, b, c);

    //^ Find the maximum of all possible cuts
    int maxcut = max({f1, f2, f3});

    //^ If no valid cuts are possible, return -1
    if (maxcut < 0)
        return -1;

    //^ Return the maximum cuts possible plus one (current cut)
    return 1 + maxcut;
}

//! Dp based solution

int MaxCuts(int n, int a, int b, int c) {
    //^ Create a DP (Dynamic Programming) array to store the maximum cuts for each length
    vector<int> dp(n + 1);

    //^ Base case: If the rod length is 0, no cuts are needed
    dp[0] = 0;

    //^ Iterate through all lengths from 1 to n
    for (int i = 1; i <= n; i++) {
        //^ Initialize dp[i] to -1, meaning it's not possible to cut at this length initially
        dp[i] = -1;

        //^ If we can make a cut of length 'a' and the remaining length (i-a) is valid
        if (i - a >= 0)
            dp[i] = max(dp[i], dp[i - a]); //^ Take the max cuts possible before this cut

        //^ If we can make a cut of length 'b' and the remaining length (i-b) is valid
        if (i - b >= 0)
            dp[i] = max(dp[i], dp[i - b]); //^ Take the max cuts possible before this cut

        //^ If we can make a cut of length 'c' and the remaining length (i-c) is valid
        if (i - c >= 0)
            dp[i] = max(dp[i], dp[i - c]); //^ Take the max cuts possible before this cut

        //^ If dp[i] is not -1, it means we found a valid way to make cuts, so we add 1
        if (dp[i] != -1)
            dp[i]++;
    }

    //^ Return the maximum number of cuts possible for length 'n'
    return dp[n];
}
int main() {
    int n = 5, a = 1, b = 2, c = 3;
    int result = MaxiCut(n, a, b, c);

    cout << result;
    cout << MaxCuts(n, a, b, c);

    return 0;
}
