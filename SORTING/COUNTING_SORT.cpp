#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH
// void countSort(int arr[],int n,int k)
// {
//     int count[k];
//     for(int i=0;i<k;i++)
//     {
//         count[i]=0;
//     }
//     for(int i=0;i<n;i++)
//     {
//         count[arr[i]]++;
//     }
//     int idx=0;

//     for(int i=0;i<k;i++)
//     {
//         for(int j=0;j<count[i];j++)
//         {
//             arr[idx]=i;
//             idx++;
//         }
//     }
// }
void countSort(int arr[], int n, int k) {
    int count[k];
    for (int i = 0; i < k; i++) {
        count[i] = 0;
    }
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    for (int i = 1; i < k; i++) {
        count[i] = count[i - 1] + count[i];
    }
    int output[n];
    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}
int main() {
    int arr[] = {1, 8, 3, 9, 10, 10, 2, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    countSort(arr, n, 11);

    cout << "After sort : " << endl;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}
