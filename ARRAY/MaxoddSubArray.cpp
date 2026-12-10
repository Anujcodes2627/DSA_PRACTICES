#include <bits/stdc++.h>
using namespace std;

int Maxsubarr(int arr[], int n) {
    if (n <= 1)
        return n;

    int res = 1;
    int curr = 1;

    for (int i = 1; i < n; i++) {

        int temp = arr[i] + arr[i - 1];
        if (temp % 2 != 0) {
            curr = curr + 1;
            res = max(curr, res);

        } else {
            curr = 1;
        }
    }
    return res;
}
int main() {
    int arr[] = {7, 10, 13, 14};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << Maxsubarr(arr, n);
    return 0;
}