#include <bits/stdc++.h>
using namespace std;

bool costumeSort(const pair<int, int>& a, const pair<int, int>& b) { return a.second < b.second; }
int maximimActivities(vector<pair<int, int>> arr) {
    sort(arr.begin(), arr.end(), costumeSort);
    int count = 1;
    int start = arr[0].first;
    int end = arr[0].second;
    for (int i = 1; i < arr.size(); i++) {
        if (arr[i].first <= end) {
            count++;
            start = end, end = arr[i].second;
        }
    }
    return count;
}

int main() {

    vector<pair<int, int>> arr = {{1, 3}, {2, 4}, {3, 8}, {10, 11}};
    cout << maximimActivities(arr);

    return 0;
}