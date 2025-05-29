#include <bits/stdc++.h>
using namespace std;
int eggDrop(int n, int k)
{

    // if there is less than or equal to one floor
    if (k == 1 || k == 0)
        return k;

    // if there is only one egg
    if (n == 1)
        return k;

    // to store the minimum number of attempts
    int res = INT_MAX;

    // Consider all droppings from
    // 1st floor to kth floor
    for (int i = 1; i <= k; i++)
    {
        int cur = 1 + max(eggDrop(n - 1, i - 1),
                          eggDrop(n, k - i));
        if (cur < res)
            res = cur;
    }

    return res;
}

//! Dp based
int reslt(int e, int f)
{
    int dp[f + 1][e + 1]; //^ dp[i][j] = minimum attempts needed for i floors and j eggs

    //^ Initialize base cases:
    //^ If we have 1 egg, we have to try dropping from every floor (worst case) => i trials
    for (int i = 1; i <= f; i++)
    {
        dp[i][1] = i; //^ 1 egg => linear search
    }

    //^ If we have 0 floors => 0 trials, and if 1 floor => 1 trial regardless of eggs
    for (int j = 1; j <= e; j++)
    {
        dp[0][j] = 0; //^ 0 floors => 0 attempts
        dp[1][j] = 1; //^ 1 floor => 1 attempt needed
    }

    //^ Fill the table for floors 2 to f and eggs 2 to e
    for (int i = 2; i <= f; i++)
    { //^ i = floors
        for (int j = 2; j <= e; j++)
        { //^ j = eggs
            dp[i][j] = INT_MAX;

            //^ Try dropping from each floor x (from 1 to i), and take worst case of:
            //^ 1. Egg breaks => problem reduces to x-1 floors and j-1 eggs
            //^ 2. Egg doesn't break => problem reduces to i-x floors and j eggs
            //^ Add 1 for the current trial and minimize over all x
            for (int x = 1; x <= i; x++)
            {
                int breakCase = dp[x - 1][j - 1];            //^ Egg breaks
                int noBreakCase = dp[i - x][j];              //^ Egg doesn't break
                int worst = 1 + max(breakCase, noBreakCase); //^ 1 + worst of two outcomes

                dp[i][j] = min(dp[i][j], worst); //^ Store the minimum over all x
            }
        }
    }

    //^ Final answer: minimum attempts for f floors and e eggs
    return dp[f][e];
}
int main()
{
    int e = 2, f = 10;
    cout << eggDrop(e, f);
    cout << reslt(e, f);
}