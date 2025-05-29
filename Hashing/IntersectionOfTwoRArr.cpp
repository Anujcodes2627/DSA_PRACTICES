#include <bits/stdc++.h>
using namespace std;

int Intersection(vector<int> a, vector<int> b)
{
    //^Using two hash-set
    // unordered_set<int> s(a.begin(), a.end());
    // unordered_set<int> s2(b.begin(), b.end());
    // int ans = 0;

    // for (auto x : s)
    // {
    //     auto it = s2.find(x);
    //     if (it != s2.end())
    //     {
    //         ans++;
    //     }
    // }

    //^USING sINGLE HASH-sET
    unordered_set<int> s(a.begin(), a.end());
    int ans = 0;

    for (int i = 0; i < b.size(); i++)
    {
        auto it = s.find(b[i]);
        if (it != s.end())
        {
            ans++;
            s.erase(b[i]);
        }
    }

    return ans;
}
int main()
{
    vector<int> a = {12, 2, 30, 1, 23};
    vector<int> b = {1, 20, 30, 2, 23};
    cout << "No. Of Interction in given arrays are=" << " " << Intersection(a, b);
    return 0;
}