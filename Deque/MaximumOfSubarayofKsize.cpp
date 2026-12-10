#include <bits/stdc++.h>
using namespace std;

void Maximum(vector<int> arr, int k) {
    int n = arr.size();
    deque<int> dq;
    for (int i = 0; i < k; i++) {
        while (!dq.empty() && arr[i] >= arr[dq.back()]) {
            dq.pop_back();
        }
        dq.push_back(i);
    }

    for (int i = k; i < n; i++) {
        cout << arr[dq.front()] << " ";
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }
        while (!dq.empty() && arr[dq.back()] <= arr[i]) {
            dq.pop_back();
        }
        dq.push_back(i);
    }
    cout << arr[dq.front()] << " ";
}

int main() {
    vector<int> arr = {10, 8, 5, 12, 15, 7, 9};
    Maximum(arr, 3);

    return 0;
}