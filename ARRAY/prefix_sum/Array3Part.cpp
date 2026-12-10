#include <bits/stdc++.h>
using namespace std;
bool Issplitable(int arr[], int n) {
    int prefix[n];
    prefix[0] = arr[0];
    int sum = arr[0];
    for (int i = 1; i < n; i++) {
        prefix[i] = arr[i] + prefix[i - 1];
        sum += arr[i];
    }

    for (int i = 0; i < n; i++) {

        if (sum - prefix[i] == sum / 3)
            return true;
    }
    return false;
}
int main() {
    int arr[] = {5, 2, 6, 1, 2, 1, 5}, n;

    n = sizeof(arr) / sizeof(arr[0]);
    cout << Issplitable(arr, n);

    return 0;
}