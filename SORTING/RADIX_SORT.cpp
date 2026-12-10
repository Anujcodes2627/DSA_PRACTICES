#include <bits/stdc++.h>
using namespace std;
//^to get maximum
int maximum(int arr[], int n) {
    int mx = arr[0];
    for (int i = 1; i < n; i++)
        if (mx < arr[i])
            mx = arr[i];

    return mx;
}
//^To count sort elements on the basis of there digits on different number places
void countSort(int arr[], int n, int exp) {
    int count[10], output[n];

    for (int i = 0; i < 10; i++) {
        count[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        count[(arr[i] / exp) % 10]++;
    }
    for (int i = 1; i < 10; i++) {
        count[i] = count[i] + count[i - 1];
    }
    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

//~main Radix Sort function

void RadixSort(int arr[], int n) {
    int mx = maximum(arr, n);

    for (int exp = 1; mx / exp > 0; exp *= 10) {
        countSort(arr, n, exp);
    }
}
int main() {
    int arr[] = {10, 444, 12, 4, 6, 7, 6, 5, 6, 46, 4, 634, 6, 36, 3, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "BEFORE SORTING" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    RadixSort(arr, n);
    cout << "AFTER SORTING" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}