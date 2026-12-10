#include <bits/stdc++.h>
using namespace std;
//^NAIVE APPROACH

int LargeArea(vector<int> arr) {
    int n = arr.size();
    int res = 0;

    for (int i = 0; i < n; i++) {
        int curr = arr[i];
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] >= arr[i])
                curr += arr[i];
            else
                break;
        }
        for (int j = i + 1; j < n; j++) {
            if (arr[j] >= arr[i])
                curr += arr[i];
            else
                break;
        }

        res = max(res, curr);
    }
    return res;
}
int LargestArea(vector<int> arr) {
    int n = arr.size();
    int h = 0, w = 0;
    int ans = 0;
    stack<int> st;
}
int main() {
    vector<int> arr = {2, 5, 1};
    cout << LargeArea(arr);
    return 0;
}