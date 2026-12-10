#include <bits/stdc++.h>
using namespace std;

int MOstFrequent(int L[], int R[], int n) {
    vector<int> arr(1000, 0);
    for (int i = 0; i < n; i++) {
        arr[L[i]]++;
        arr[R[i] + 1]--;
    }
    int ind = -1;
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        arr[i] += arr[i - 1];
        if (max < arr[i]) {
            max = arr[i];
            ind = i;
        }
    }
    return ind + 1;
}
int main() {
    int L[] = {1, 2, 3}, R[] = {3, 5, 7}, n;

    n = sizeof(L) / sizeof(L[0]);
    cout << MOstFrequent(L, R, n);

    return 0;
}