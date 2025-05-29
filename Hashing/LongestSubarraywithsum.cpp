#include <bits/stdc++.h>
using namespace std;
//^Naive Approach   T.C=O(N^2) A.S=O(N)
// int LongestSub(vector<int> arr, int sum)
// {
//     int n = arr.size();
//     int ans = 0;

//     for (int i = 0; i < n; i++)
//     {
//         int curr = 0;
//         for (int j = i; j < n; j++)
//         {
//             curr += arr[j];
//             if (curr == sum)
//             {
//                 ans = max(ans, j - i + 1);
//             }
//         }
//     }
//     return ans;
// }
//^EFFICIENT APPROACH USING HASHING TC=O(N) A.S=O(N)
int LongestSub(vector<int> arr, int sum)
{
    int n = arr.size();
    unordered_map<int, int> mp;
    int pre_sum = 0;
    int res = 0;

    for (int i = 0; i < n; i++)
    {
        pre_sum += arr[i];
        if (pre_sum == sum)
        {
            res = i + 1;
        }

        if (mp.find(pre_sum) == mp.end())
        {
            mp.insert({pre_sum, i});
        }

        if (mp.find(pre_sum - sum) != mp.end())
        {
            res = max(res, i - mp[pre_sum - sum]);
        }
    }
    return res;
}
int main()
{
    vector<int> arr = {8, 3, 7, 5};
    cout << LongestSub(arr, 15);
    return 0;
}