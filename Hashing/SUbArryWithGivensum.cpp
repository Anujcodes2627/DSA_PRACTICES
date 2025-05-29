#include <bits/stdc++.h>
using namespace std;
//^NON-HASHING BASED SOLUTION BASED ON SLIDING WINDOW APPROACH
// bool isPresent(vector<int> arr,int sum)
// {
//     int i = 0, j = arr.size() - 1;
//     int window = 0;
//     for (int end = 0; end <= j; end++)
//     {
//         window += arr[end];

//         while (window > sum && i <= end)
//         {
//             window -= arr[i];
//             i++;
//         }

//         if (window == sum)
//         {
//             return true;
//         }

//     }
//     return false;
// }
//^HASHING BASED SOLUTION COMBINED WITH PREFIXSUM T.C=O(N) A.S=O(N)
bool isPresent(vector<int> arr, int sum)
{
    unordered_set<int> s;

    int pre_sum = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        pre_sum += arr[i];
        if (s.find(pre_sum - sum) != s.end())
        {
            return true;
        }
        if (pre_sum == sum)
        {
            return true;
        }
        s.insert(pre_sum);
    }
    return false;
}

int main()
{
    vector<int> arr = {3, 3, 5, 6};
    cout << isPresent(arr, 10);
    return 0;
}