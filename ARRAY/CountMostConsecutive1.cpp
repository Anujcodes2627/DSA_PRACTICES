#include <bits/stdc++.h>
using namespace std;
int maxCons1(int arr[], int n) {
    int res = 0;
    for (int i = 0; i < n; i++) {
        int cur = 0;
        for (int j = i; j < n; j++) {
            if (arr[j] == 1)
                cur++;

            else
                break;
        }

        res = max(res, cur);
    }

    return res;
}
int main() {
    int arr[] = {1, 0, 1, 1, 1, 1, 0, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << maxCons1(arr, n);

    return 0;
}