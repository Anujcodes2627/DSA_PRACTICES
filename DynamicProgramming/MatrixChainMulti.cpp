#include <bits/stdc++.h>
using namespace std;

//^ Recursive function to find the minimum number of scalar multiplications
//^ needed to multiply a chain of matrices.
int ChainMulti(vector<int> arr, int i, int j) {
    if (i + 1 == j)
        return 0; //^ No matrix multiplication needed if there's only one matrix

    int res = INT_MAX;

    //^ Try all possible places to split the product
    for (int k = i + 1; k < j; k++) {
        //^ Recursively calculate cost of multiplying the two subchains
        //^ and add the cost of multiplying the resulting matrices
        res = min(res, ChainMulti(arr, i, k) + ChainMulti(arr, k, j) + arr[i] * arr[j] * arr[k]);
    }

    return res; //^ Return the minimum cost
}

//^ Dynamic Programming version of matrix chain multiplication
int DpChainMUl(vector<int> arr) {
    int n = arr.size();
    int dp[n][n];

    //^ Initialize the base case: no cost for multiplying one matrix
    for (int i = 0; i < n - 1; i++) {
        dp[i][i + 1] = 0;
    }

    //^ gap represents the chain length (i.e., number of matrices considered)
    for (int gap = 2; gap < n; gap++) {
        for (int i = 0; i + gap < n; i++) {
            int j = i + gap;
            dp[i][j] = INT_MAX;

            //^ Try every possible place to split the product
            for (int k = i + 1; k < j; k++) {
                //^ Update dp[i][j] with the minimum cost
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j] + arr[i] * arr[j] * arr[k]);
            }
        }
    }

    return dp[0][n - 1]; //^ Minimum cost to multiply matrices from 0 to n-1
}

int main() {
    //^ Example matrix dimensions: multiplying matrices of sizes 10x20, 20x30, 30x40, 40x30
    //^ So input array is dimensions: {10, 20, 30, 40, 30}
    vector<int> dims = {10, 20, 30, 40, 30};

    //^ Using recursive approach (not recommended for large input due to exponential time)
    cout << "Minimum multiplication cost (Recursive): " << ChainMulti(dims, 0, dims.size() - 1)
         << endl;

    //^ Using DP approach (efficient for larger input)
    cout << "Minimum multiplication cost (DP): " << DpChainMUl(dims) << endl;

    return 0;
}
