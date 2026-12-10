#include <bits/stdc++.h>
using namespace std;
//! THIS ALGORITHM IS NOT DEPENDS ON WHETHER ARRAY IS SORTED OR NOT IT JUST CHECK EACH AND EVERY
//! ELEMENT
//*T.C=O(N)
int Sequencialsearch(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == x)
            return i;
    }
    return -1;
}
int main() {
    int arr[] = {10, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << Sequencialsearch(arr, n, 10);
    return 0;
}