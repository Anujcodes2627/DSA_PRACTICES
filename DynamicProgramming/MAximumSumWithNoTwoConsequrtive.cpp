#include <bits/stdc++.h>
using namespace std;

//^ Recursive approach to find max sum of non-adjacent elements
int maxSum(vector<int> arr, int n) {
    if (n == 1) return arr[0];                            //^ Only one element
    else if (n == 2) return max(arr[0], arr[1]);          //^ Max of first two elements
    else {
        //^ Choose max between: excluding current element or including it and skipping previous
        return max(maxSum(arr, n - 1), maxSum(arr, n - 2) + arr[n - 1]);
    }
}

//^ DP approach with O(N) time and O(N) space
int maxSumDP(vector<int> arr, int n) {
    int dp[n + 1];
    dp[1] = arr[0];                                       //^ Max sum for 1 element
    dp[2] = max(arr[0], arr[1]);                          //^ Max sum for 2 elements

    for (int i = 3; i <= n; i++) {
        //^ Either skip current element or include it and skip previous
        dp[i] = max(dp[i - 1], dp[i - 2] + arr[i - 1]);
    }
    return dp[n];                                         //^ Final answer
}

//^ DP approach with O(N) time and O(1) space
int maxsum(vector<int> arr, int n) {
    int s = arr[0];                                       //^ Store dp[i-2]
    int m = max(arr[0], arr[1]);                          //^ Store dp[i-1]
    int ans = m;

    for (int i = 3; i <= n; i++) {
        //^ Max of not taking or taking current and adding dp[i-2]
        ans = max(m, s + arr[i - 1]);
        s = m;                                            //^ Update dp[i-2]
        m = ans;                                          //^ Update dp[i-1]
    }
    return ans;                                           //^ Final result
}

int main() {
    vector<int> arr = {10, 5, 15, 20, 2, 30};

    cout << "Recursive: " << maxSum(arr, arr.size()) << endl;
    cout << "DP O(N): " << maxSumDP(arr, arr.size()) << endl;
    cout << "DP O(1): " << maxsum(arr, arr.size()) << endl;

    return 0;
}
