#include <bits/stdc++.h>
using namespace std;

int recc(vector<int>& nums, int k, int j) {
    if (k == 0)
        return 1;
    if (j == nums.size())
        return 0;

    // Choose current element
    int take = 0;
    if (nums[j] <= k) {
        take = recc(nums, k - nums[j], j + 1);
    }

    // Don't choose current element
    int notTake = recc(nums, k, j + 1);

    return take + notTake;
}

int countSubsequenceWithTargetSum(vector<int>& nums, int k) { return recc(nums, k, 0); }

int main() {
    vector<int> nums = {4, 9, 2, 5, 1};
    int k = 10;
    cout << countSubsequenceWithTargetSum(nums, k);

    return 0;
}