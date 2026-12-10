#include <bits/stdc++.h>
using namespace std;
//*NAIVE SOLUTION WITHOUT HASING T.C=O(N^2) A.S=O(1);
// int MAximumSize(vector<int> arr)
// {
//     int n = arr.size();
//     int res = 0;
//     int j;
//     for (int i = 0; i < n; i++)
//     {
//         int c1 = 0, c0 = 0;
//         for (j = i; j < n; j++)
//         {
//             if (arr[j] == 0)
//             {
//                 c0++;
//             }
//             else
//             {
//                 c1++;
//             }
//             if (c0 == c1)
//             {
//                 res = max(res, j - i+1);
//             }
//         }
//     }
//     return res;
// }
//^EFFICIENT HASHING BASED SOLUTION T.C=O(N^2) A.S=O(N);
int MAximumSize(vector<int> arr) {
    int n = arr.size();
    for (int i = 0; i < n; i++)
        if (arr[i] == 0)
            arr[i] = -1;

    unordered_map<int, int> mp;
    int res = 0, presum = 0;

    for (int i = 0; i < n; i++) {
        presum += arr[i];

        if (presum == 0) {
            res = i + 1;
        }
        if (mp.find(presum) == mp.end()) {
            mp.insert({presum, i});
        }
        if (mp.find(presum) != mp.end()) {
            res = max(res, i - mp[presum]);
        }
    }
    return res;
}

int main() {
    vector<int> arr = {1, 1, 1, 1, 1, 0, 0};
    cout << MAximumSize(arr);
    return 0;
}