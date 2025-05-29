#include <bits/stdc++.h>
using namespace std;

//^ Function to count number of BSTs with n nodes
int countBST(int n) {
    int dp[n + 1];
    dp[0] = 1;  //^ Base case: one empty tree

    for (int i = 1; i <= n; i++) {
        dp[i] = 0;
        for (int j = 0; j < i; j++) {
            //^ dp[j] = number of left subtrees
            //^ dp[i-j-1] = number of right subtrees
            dp[i] += dp[j] * dp[i - j - 1];
        }
    }
    return dp[n]; //^ Total BSTs possible with n nodes
}

int main() {
    cout << countBST(4); //^ Output: 14 (Catalan number for n=4)
    return 0;
}
