#include <bits/stdc++.h>
using namespace std;

void Sort(vector<int>& arr, int k) {
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i <= k; i++) {
        pq.push(arr[i]);
    }

    int idx = 0;
    for (int i = k + 1; i < arr.size(); i++) {
        arr[idx] = pq.top();
        pq.pop();
        pq.push(arr[i]);
        idx++;
    }
    while (!pq.empty()) {
        arr[idx] = pq.top();
        pq.pop();
        idx++;
    }
}

int main() {
    vector<int> arr = {9, 8, 7, 18, 19, 17};
    Sort(arr, 2);
    for (int x : arr) {
        cout << x << " ";
    }
    return 0;
}