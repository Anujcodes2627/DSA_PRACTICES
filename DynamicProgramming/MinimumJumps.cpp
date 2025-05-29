#include <bits/stdc++.h>
using namespace std;
//! Recc Approach 1
int MiniJumps(vector<int> arr, int idx, int jumps)
{
    //^ Base Case: If we reached or crossed last index
    if (idx >= arr.size() - 1)
        return jumps;

    //^ If stuck at idx (can't move ahead)
    if (arr[idx] == 0)
        return INT_MAX;

    int ans = INT_MAX; //^ Initialize answer as maximum

    //^ Try all possible jumps from 1 to arr[idx]
    for (int i = 1; i <= arr[idx]; i++)
    {
        //^ Move to idx+i and take one jump
        ans = min(ans, MiniJumps(arr, idx + i, jumps + 1));
    }

    return ans; //^ Return minimum jumps among all possibilities
}
//! Recc approach 2
int minJumps(vector<int> arr, int n)
{

    //^ Base Case: If size is 1 → Already at end → No jump needed
    if (n == 1)
        return 0;

    int res = INT_MAX; //^ Initialize result as maximum (worst case)

    //^ Check every position from 0 to n-2
    for (int i = 0; i <= n - 2; i++)
    {

        //^ If we can jump from i to (or beyond) last index
        if (arr[i] + i >= n - 1)
        {

            //^ Recursive Call: Find min jumps needed from 0 to i
            int sub_res = minJumps(arr, i + 1);

            //^ If i is reachable
            if (sub_res != INT_MAX)
            {

                //^ Update res with minimum jumps
                res = min(res, sub_res + 1);
            }
        }
    }

    return res; //^ Return minimum jumps to reach end
}

//! Dynamic Programming Based Solution

int MinimumJumps(vector<int> arr)
{
    int n = arr.size();

    vector<int> dp(n, INT_MAX); //^ dp[i] → Minimum jumps to reach index i
    dp[0] = 0;                  //^ Start position → 0 jumps needed

    //^ Loop to fill dp[] for all positions
    for (int i = 1; i < n; i++)
    {
        //^ Check all previous positions
        for (int j = 0; j < i; j++)
        {
            //^ If we can jump from j to i
            if (arr[j] + j >= i)
            {
                //^ If j is reachable
                if (dp[j] != INT_MAX)
                {
                    //^ Update dp[i] with minimum jumps
                    dp[i] = min(dp[i], dp[j] + 1);
                }
            }
        }
    }

    return dp[n - 1]; //^ Minimum jumps to reach last index
}

int main()
{
    vector<int> arr = {4, 1, 5, 3, 1, 3, 2, 1, 8};
    cout << MiniJumps(arr, 0, 0);
    cout << MinimumJumps(arr);
    cout << minJumps(arr, arr.size());

    return 0;
}