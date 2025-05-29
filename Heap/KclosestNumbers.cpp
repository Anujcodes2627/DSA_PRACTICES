#include <bits/stdc++.h>
using namespace std;
void KclosestElements(vector<int> arr, int k, int x)
{
    priority_queue<pair<int, int>> pq;
    for (int i = 0; i < k; i++)
    {
        pq.push({abs(arr[i]) - x, i});
    }
    for (int i = k; i < arr.size(); i++)
    {
        if (pq.top().first > abs(x - arr[i]))
        {
            pq.pop();
            pq.push({abs(arr[i]) - x, i});
        }
    }
    while (!pq.empty())
    {
        cout << arr[pq.top().second] << " ";
        pq.pop();
    }
}
int main()
{
    vector<int> arr = {10, 15, 7, 3, 4};
    KclosestElements(arr, 2, 8);
    return 0;
}