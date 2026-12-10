#include <bits/stdc++.h>
using namespace std;
//*ITERATIVE SOLUTION

// int peakElement(int arr[], int n)
// {
//     if (n == 1)
//         return arr[0];

//     if (arr[0] > arr[1])
//         return arr[0];
//     if (arr[n - 1] > arr[n - 2])
//         return arr[n - 1];

//     for (int i = 1; i < n; i++)
//     {

//         if (arr[i] > arr[i + 1] && arr[i] < arr[i - 1])
//             return arr[i];
//     }
// }
// }
//! based on binary search
int peakElement(int arr[], int n) {
    int l = 0, h = n - 1;

    while (l <= h) {
        int mid = (l + h) / 2;
        if ((mid == 0 || arr[mid] >= arr[mid - 1]) && (mid == n - 1 || arr[mid] >= arr[mid + 1]))
            return arr[mid];

        if (mid > 0 && arr[mid - 1] >= arr[mid])
            h = mid - 1;

        else {
            l = mid + 1;
        }
    }
    return -1;
}
int main() {
    int arr[] = {1, 2, 3, 5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << peakElement(arr, n);

    return 0;
}