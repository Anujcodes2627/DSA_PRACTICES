#include <bits/stdc++.h>
using namespace std;
void LeftCeil(vector<int> arr)
{
    int n = arr.size();

    set<int> s;
    for (int i = 0; i < n; i++)
    {
        auto it = s.lower_bound(arr[i]);
        if (it != s.end())
        {
            cout << *it << " ";
        }
        else
        {
            cout << -1 << " ";
        }
        s.insert(arr[i]);
    }
}
int main()
{
    vector<int> arr = {2, 8, 30, 15, 25, 12};
    LeftCeil(arr);
    return 0;
}