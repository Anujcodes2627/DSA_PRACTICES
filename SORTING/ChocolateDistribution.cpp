#include <bits\stdc++.h>
using namespace std;

int MinimumDiff(int arr[], int n, int m) {
    sort(arr, arr + 1);
    int ans = INT_MAX;
    int i = 0;
    int j = m;

    while (j < n) {
        ans = min(ans, arr[j] - arr[i]);
        i++, j++;
    }
    return ans;
}

int main() {
    int nums[] = {7, 2, 4, 9, 12, 56};
    cout << MinimumDiff(nums, 6, 3);
    return 0;
}