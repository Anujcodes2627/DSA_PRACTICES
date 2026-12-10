#include <bits/stdc++.h>
using namespace std;

int ItemsCount(vector<int> arr, int sum) {
    priority_queue<int, vector<int>, greater<int>> pq(arr.begin(), arr.end());
    int count = 0;
    while (pq.top() <= sum) {
        int temp = pq.top();
        pq.pop();
        sum -= temp;
        count++;
    }
    return count;
}

int main() { return 0; }