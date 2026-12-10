#include <bits/stdc++.h>
using namespace std;

int MinimumDiff(vector<int> arr) {
    int n = arr.size();
    sort(arr.begin(), arr.end());

    if (n == 0)
        return 0;

    if (n == 1)
        return INT_MAX;

    int mini = INT_MAX;
    for (int i = 1; i < n; i++) {
        mini = min(mini, arr[i] - arr[i - 1]);
    }

    return mini;
}
int main() {
    vector<int> arr = {1, 8, 12, 5, 18};
    cout << MinimumDiff(arr);
    return 0;
}