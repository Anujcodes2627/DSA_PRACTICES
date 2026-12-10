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
//~main Bucket Sort function
void BucketSort(int arr[], int n, int k) {
    int mx = maximum(arr, n);
    mx++; //! We increment the mx value bcz if we not do so then for the maxvalue it will create a
          //! extra bucket which is out of bound
    vector<int> bkt[k]; //&Creating K buckets;
    for (int i = 0; i < n; i++) {
        int bi = (k * arr[i]) / mx; //&Generating index of bucket to insert element which it belongs
        bkt[bi].push_back(arr[i]);
    }

    for (int i = 0; i < k; i++) {
        sort(bkt[i].begin(), bkt[i].end()); //&Sorting indivisual bucket
    }
    int idx = 0;

    for (int i = 0; i < k; i++) {
        for (int j = 0; j < bkt[i].size(); j++) {
            arr[idx++] = bkt[i][j]; //&Copying bucket element back to original array or We can say
                                    //that joining buckets
        }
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

    BucketSort(arr, n, 4);
    cout << "AFTER SORTING" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}