#include <bits/stdc++.h>
using namespace std;

//! -------------------- RECURSIVE SOLUTION 1 --------------------
//^ Function to calculate maximum score using recursive approach
//^ Parameters:
//^ - arr: the array of coins
//^ - i: left index
//^ - j: right index
//^ - sum: total sum of coins between i and j (inclusive)
int recSol1(vector<int> arr, int i, int j, int sum)
{
    //^ Base case: if only two coins are left, pick the max one
    if (i + 1 == j)
        return max(arr[i], arr[j]);

    //^ We can pick arr[i], and the opponent will play optimally in range i+1 to j
    //^ So our score will be total sum - opponent's best score (we want this to be maximum)
    //^ Similarly, if we pick arr[j], opponent will play in i to j-1
    return max(
        sum - recSol1(arr, i + 1, j, sum - arr[i]), //^ we pick i-th coin
        sum - recSol1(arr, i, j - 1, sum - arr[j])  //^ we pick j-th coin
    );
}

//! -------------------- RECURSIVE SOLUTION 2 --------------------
//^ This function directly calculates the maximum score for the first player
//^ assuming both players play optimally.
int recSol2(vector<int> arr, int i, int j)
{
    //^ Base case: only two elements left, pick the better one
    if (i + 1 == j)
        return max(arr[i], arr[j]);

    //^ We pick arr[i], then the opponent can leave us with:
    //^ either (i+2 to j) or (i+1 to j-1). He will choose the worse for us.
    int pickLeft = arr[i] + min(
                                recSol2(arr, i + 2, j),    //^ opponent picks i+1
                                recSol2(arr, i + 1, j - 1) //^ opponent picks j
                            );

    //^ We pick arr[j], then opponent chooses between (i+1 to j-1) or (i to j-2)
    int pickRight = arr[j] + min(
                                 recSol2(arr, i + 1, j - 1), //^ opponent picks i
                                 recSol2(arr, i, j - 2)      //^ opponent picks j-1
                             );

    //^ Return the better of the two options
    return max(pickLeft, pickRight);
}

//! -------------------- DYNAMIC PROGRAMMING SOLUTION --------------------
//^ This solution uses bottom-up DP to avoid recomputation of subproblems
int DpSolution(vector<int> arr)
{
    int n = arr.size();
    int dp[n][n]; //^ dp[i][j] stores max score a player can get from i to j

    //^ Initialize base cases: when only 2 coins are left, pick the max one
    for (int i = 0; i < n - 1; i++)
    {
        dp[i][i + 1] = max(arr[i], arr[i + 1]);
    }

    //^ gap is the distance between i and j
    //^ We fill the table for all subarrays of size 3, 5, 7, ... (odd sizes)
    for (int gap = 3; gap < n; gap += 2)
    {
        for (int i = 0; i + gap < n; i++)
        {
            int j = i + gap; //^ end of subarray

            //^ If we pick arr[i], opponent can leave us:
            //^ - from i+2 to j (opponent picks i+1)
            //^ - from i+1 to j-1 (opponent picks j)
            int pickLeft = arr[i] + min(dp[i + 2][j], dp[i + 1][j - 1]);

            //^ If we pick arr[j], opponent can leave us:
            //^ - from i to j-2 (opponent picks j-1)
            //^ - from i+1 to j-1 (opponent picks i)
            int pickRight = arr[j] + min(dp[i][j - 2], dp[i + 1][j - 1]);

            //^ Store the better choice in dp[i][j]
            dp[i][j] = max(pickLeft, pickRight);
        }
    }

    //^ The final answer for the full array is stored in dp[0][n-1]
    return dp[0][n - 1];
}

int main()
{
  
    vector<int> arr = {20, 5, 4, 6, 8, 3};

    //^ Compute total sum (needed for recSol1)
    int totalSum = 0;
    for (int x : arr)
        totalSum += x;

    //^ Call Recursive Solution 1
    int result1 = recSol1(arr, 0, arr.size() - 1, totalSum);
    cout << "Recursive Solution 1: " << result1 << endl;

    //^ Call Recursive Solution 2
    int result2 = recSol2(arr, 0, arr.size() - 1);
    cout << "Recursive Solution 2: " << result2 << endl;

    //^ Call DP Solution
    int result3 = DpSolution(arr);
    cout << "DP Solution: " << result3 << endl;

    return 0;
}