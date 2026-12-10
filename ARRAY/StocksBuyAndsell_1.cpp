#include <bits/stdc++.h>

using namespace std;
//! NAIVE APPROACH
// int maxProfit(int price[], int start, int end)
// {
//     if (end <= start)
//     {
//         return 0;
//     }
//     int profit = 0;

//     for (int i = start; i < end; i++)
//     {
//         for (int j = i + 1; j <= end; j++)
//         {
//             if (price[j] > price[i])
//             {

//                 int currprofit = price[j] - price[i] + maxProfit(price, start, i - 1) +
//                 maxProfit(price, j + 1, end); profit = max(profit, currprofit);
//             }
//         }
//     }
//     return profit;
// }

//! EFFICIENT APPROACH
//*works on the fact that we buy stock when it is lowert then its next day and add the diff in
//profit *we kepp it going down if it is going down and keep on rising if it is rising
int maxProfit(int price[], int n) {

    int profit = 0;

    for (int i = 1; i < n; i++) {
        if (price[i] > price[i - 1]) {
            profit += price[i] - price[i - 1];
        }
    }
    return profit;
}
int main() {
    int arr[] = {1, 5, 3, 8, 12};
    int n = sizeof(arr) / sizeof(arr[0]);
    int profit = maxProfit(arr, n);
    cout << profit;
    return 0;
}