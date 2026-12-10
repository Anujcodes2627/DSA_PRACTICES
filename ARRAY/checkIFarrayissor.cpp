#include <iostream>
#include <string.h>
using namespace std;
//! T.C=O(n^2);
// bool isSorted(int arr[],int n)
// {

//     for(int i=0;i<n;i++)
//     {
//         for(int j=i+1;j<n;j++)
//         {
//             if(arr[j]<arr[i])
//             return false;

//         }
//     }
//     return true;

// }
//! T.C=O(n)
// bool isSorted(int arr[],int n)
// {
//     for(int i=1;i<n;i++)
//     {
//         if(arr[i]<arr[i-1])
//         {
//             return false;

//         }
//     }

//     return true;

// }

//?WHY THIS IS WRONG:::

bool isSorted(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i + 1] < arr[i]) {
            return false;
        }
    }

    return true;
}
int main() {

    int arr[] = {1, 2, 5, 8, 17};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << isSorted(arr, n) << n;

    return 0;
}