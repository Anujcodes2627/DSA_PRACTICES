#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH O(n^2)
// int inversion(int arr[],int n)
// {
//     int count=0;
//     for(int i=0;i<n-1;i++)
//     {
//         for(int j=i+1;j<n;j++)
//         {
//             if(arr[i]>arr[j])
//             count++;
//         }
//     }
//     return count;
// }
//! EFFICIRNT APPROACH BASED ON MERGE FUNCTION OF MERGE SORT
int countmerge(int arr[], int l, int m, int h) {
    int n1 = m - l + 1, n2 = h - m;
    int left[n1], right[n2];

    for (int i = 0; i < n1; i++) {
        left[i] = arr[i + l];
    }
    for (int j = 0; j < n2; j++) {
        right[j] = arr[m + l + j];
    }

    int i = 0, j = 0, k = 0, res = 0;
    while (i < n1 && j < n2) {
        if (left[i] <= right[j]) {
            arr[k] = left[i];
            i++, k++;
        } else {
            arr[k] = right[j];
            j++, k++;
            res = res + (n1 - i);
        }
    }

    while (i < n1) {
        arr[k] = left[i];
        i++, k++;
    }
    while (j < n2) {
        arr[k] = right[j];
        j++, k++;
    }
    return res;
}
int inversion(int arr[], int l, int h) {
    int res = 0;
    if (l < h) {
        int m = l + (h - l) / 2;
        res += inversion(arr, l, m);
        res += inversion(arr, m + 1, h);
        res += countmerge(arr, l, m, h);
    }
    return res;
}

int main() {
    int arr[] = {40, 30, 20, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << inversion(arr, 0, n);
    return 0;
}