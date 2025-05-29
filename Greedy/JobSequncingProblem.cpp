#include <bits/stdc++.h>
using namespace std;

//^SORTING ELEMENTS ON THE BASIS OF INCREASING DEADLINE AND DECREASING PROFIT;
bool CustomSort(const pair<int, int> &a, const pair<int, int> &b)
{
    if (a.second == b.second)
        return a.first < b.first;

    return a.second > b.second;
}
int MaxProfit(vector<pair<int, int>> arr)
{
    int n = arr.size();
    sort(arr.begin(), arr.end(), CustomSort);
    int time;
    int res = arr[0].second;
    vector<int> slot(arr.size());
    for (int i = 1; i < n; i++)
    {
        if (arr[i].first == time)
        {
            res += arr[i].second;
        }
        time++;
    }
    return res;
}

int main()
{
    vector<pair<int, int>> arr = {{2, 50}, {2, 60}, {2, 20}, {3, 30}};
    cout << MaxProfit(arr);
    return 0;
}