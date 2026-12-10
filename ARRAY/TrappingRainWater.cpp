#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH
// int RAinWAter(int arr[], int n)

// {
//     int res = 0;

//     for (int i = 1; i < n - 1; i++)
//     {
//         int lmax = arr[i];
//         for (int j = 0; j < i; j++)
//         {
//             lmax = max(lmax, arr[j]);
//         }
//         int rmax = arr[i];
//         for (int j = i; j < n; j++)
//         {
//             rmax = max(rmax, arr[j]);
//         }

//         res = res + (min(lmax, rmax) - arr[i]);
//     }
//     return res;
// }
//! IN EFFICIENT SOLUTION JUST COMPUTE RIGHTMAX AND LEFTMAX SPRATELY ;
int RAinWAter(int arr[], int n) {
    int res = 0;

    int lmax[n], rmax[n];

    lmax[0] = arr[0];
    for (int i = 1; i < n; i++) {
        lmax[i] = max(lmax[i - 1], arr[i]);
    }

    rmax[n - 1] = arr[n - 1];
    for (int j = n - 2; j >= 0; j--) {
        rmax[j] = max(rmax[j + 1], arr[j]);
    }

    for (int i = 0; i < n; i++) {
        res = res + (min(lmax[i], rmax[i]) - arr[i]);
    }
    return res;
}
int main() {
    int arr[] = {2, 0, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << RAinWAter(arr, n);
    return 0;
}