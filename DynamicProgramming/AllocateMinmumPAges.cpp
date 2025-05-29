#include <bits/stdc++.h>
#include <numeric>
using namespace std;

//! ---------------------------------------------------------
//! Binary Search Based Approach (Efficient - O(n log(sum)))
//! ---------------------------------------------------------

//^ Helper function to check if it is possible to allocate books such that
//^ no student gets more than `maxi` pages.
bool helper(const vector<int> &arr, int k, int maxi)
{
    int students = 1; // Number of students used so far
    int sum = 0;      // Sum of pages assigned to current student

    for (int i = 0; i < arr.size(); i++)
    {
        // If adding arr[i] doesn't exceed the limit, assign it
        if (sum + arr[i] <= maxi)
        {
            sum += arr[i];
        }
        else
        {
            // Allocate to next student
            students++;
            // If students exceed limit or single book is too large, return false
            if (students > k || arr[i] > maxi)
                return false;

            sum = arr[i];
        }
    }
    return true;
}

//^ Function to find the minimum of the maximum pages using binary search
int minimumPages(vector<int> arr, int k)
{
    int low = *max_element(arr.begin(), arr.end());       // Minimum possible value
    int high = accumulate(arr.begin(), arr.end(), 0);     // Maximum possible value
    int ans = -1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (helper(arr, k, mid))
        {
            ans = mid;         // mid is a possible answer
            high = mid - 1;    // try to minimize
        }
        else
        {
            low = mid + 1;     // Increase limit
        }
    }
    return ans;
}

//! ---------------------------------------------------------
//! Naive Recursive Approach (Inefficient - Exponential time)
//! ---------------------------------------------------------

//^ Utility function to calculate sum from index `b` to `e`
int sum(vector<int> arr, int b, int e)
{
    int s = 0;
    for (int i = b; i <= e; i++)
    {
        s += arr[i];
    }
    return s;
}

//^ Recursive function to find minimum of maximum pages
int minPages(vector<int> arr, int n, int k)
{
    if (k == 1)
        return sum(arr, 0, n - 1);  // Only one student, give all books
    if (n == 1)
        return arr[0];              // Only one book

    int res = INT_MAX;

    // Try all partitions and choose the minimum of the maximums
    for (int i = 0; i < n; i++)
    {
        res = min(res, max(minPages(arr, i, k - 1), sum(arr, i, n - 1)));
    }
    return res;
}

//! ---------------------------------------------------------
//! Dynamic Programming Approach (Efficient - O(k*n^2))
//! ---------------------------------------------------------

//^ DP function to find the minimum number of pages
int minPagesdp(vector<int> arr, int n, int k)
{
    int dp[k + 1][n + 1];

    // Base case: one student - give all books from 0 to i
    for (int i = 1; i <= n; i++)
    {
        dp[1][i] = sum(arr, 0, i - 1);
    }

    // Base case: only one book - give it to any number of students
    for (int i = 1; i <= k; i++)
    {
        dp[i][1] = arr[0];
    }

    // Fill the DP table using bottom-up approach
    for (int i = 2; i <= k; i++)       // For each student count
    {
        for (int j = 2; j <= n; j++)   // For each book count
        {
            int res = INT_MAX;
            // Try every possible partition
            for (int p = 1; p < j; p++)
            {
                res = min(res, max(dp[i - 1][p], sum(arr, p, j - 1)));
            }
            dp[i][j] = res;
        }
    }

    return dp[k][n]; // Final answer
}

//! -------------------
//! Driver Code
//! -------------------

int main()
{
    vector<int> arr = {10, 20, 30, 40};
    int k = 2;

    // Binary search based solution
    cout << "Minimum pages (Binary Search) = " << minimumPages(arr, k) << endl;

    // Naive recursive solution
    cout << "Minimum pages (Recursion) = " << minPages(arr, arr.size(), k) << endl;

    // Dynamic programming based solution
    cout << "Minimum pages (DP) = " << minPagesdp(arr, arr.size(), k) << endl;

    return 0;
}
