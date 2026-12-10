#include <bits/stdc++.h>
using namespace std;

int minimumCoins(vector<int> coins, int x) {
    int n = coins.size();
    int i = 0;
    int count = 0;
    sort(coins.begin(), coins.end(), greater<int>());
    while (x > 0) {
        int temp = coins[i];
        i++;
        if (x >= temp) {
            count += x / temp;
            x = x % temp;
        }
    }
    return count;
}
int main() {

    vector<int> arr = {10, 5, 2, 1};
    int x = 52;
    cout << minimumCoins(arr, x);
    return 0;
}