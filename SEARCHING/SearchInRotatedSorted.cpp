#include <bits/stdc++.h>
using namespace std;

int Search(int arr[], int n, int x) {
    int l = 0, h = n - 1;
    while (l <= h) {
        int mid = (l + h) / 2;
        if (arr[mid] == x) {
            return mid;
        }

        if (arr[mid] > arr[l]) {
            if (arr[mid] > x && arr[l] <= x)
                h = mid - 1; //! IF LEFT HALF IS SORTED

            else
                l = mid + 1;
        } else {
            if (arr[mid] < x && arr[h] >= x)
                l = mid + 1; //! IF RIGHT HALF IS SORTED

            else
                h = mid - 1;
        }
    }
    return -1;
}
int main() {

    int arr[] = {3, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << Search(arr, n, 1);
    return 0;
}