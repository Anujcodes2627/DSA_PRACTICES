#include <bits/stdc++.h>
using namespace std;
bool CoustomSort(const pair<int, int> &a, const pair<int, int> &b)
{
    double r1 = (double)a.first / a.second;
    double r2 = (double)b.first / b.second;

    return r1 > r2;
}

double KnapSack(vector<pair<int, int>> arr, int W)
{
    sort(arr.begin(), arr.end(),CoustomSort);
    double res = 0.0;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i].second <= W)
        {
            res += (double)arr[i].first; //! WHEN WHOLE OBJECT CAN FIT IN SACK
            W -= arr[i].second;
        }
        else
        {
            res += arr[i].first * ((double)W / arr[i].second); //! CALCULATING FRACTIONAL PART
            return res;
        }
    }
    return res;
}
int main()
{

    vector<pair<int, int>> arr = {{200, 10}, {50, 5}, {100, 20}};
    int W = 15;
    cout << KnapSack(arr, W);
    return 0;
}