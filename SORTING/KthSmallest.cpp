#include <bits\stdc++.h>

using namespace std;

int Partition(int arr[], int l, int h) {

    int pivot = arr[h];
    int i = l - 1;

    for (int j = l; j <= h - 1; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[h]);
    return i + 1;
}

int KthSmallest(int arr[], int n, int k) {
    int l = 0, h = n - 1;
    while (l <= h) {
        int p = Partition(arr, l, h);

        if (p == k - 1)
            return p;

        else if (p > k - 1) {
            h = p - 1;
        } else {
            l = p + 1;
        }
    }
    return -1;
}
int main() {
    int arr[] = {40, 30, 20, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    int s = KthSmallest(arr, n, 1);
    cout << arr[s];
}
