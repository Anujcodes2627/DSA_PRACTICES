#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH 0(n^2) T.C
// int maximunDiff(int arr[], int n)
// {
//     int diff = arr[1] - arr[0];

//     for (int i = 0; i < n - 1; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             int temp = arr[j] - arr[i];
//             if (diff < temp)
//             {
//                 diff = temp;

//             }
//         }
//     }
//     return diff;
// }
//! EFFICIENT APPROACH WITH 0(N) T.C
int maximunDiff(int arr[], int n)
{
    int diff = arr[1] - arr[0], minval = arr[0];

    for (int i = 1; i < n; i++)
    {
        diff = max(diff, arr[i] - minval);
        minval = min(diff, arr[i]);
    }
    return diff;
}
int main()
{
    int arr[] = {10, 20, 30}, n;

    n = sizeof(arr) / sizeof(arr[0]);
    cout << maximunDiff(arr, n);

    return 0;
}

