#include <iostream>
#include <string.h>
using namespace std;
//! NAIVE APPROACH T.C 0(ND) A.S 0(1)
// int leftRotateone(int arr[], int n)
// {

//     int tem = arr[0];
//     for (int i = 0; i < n - 1; i++)
//     {
//         arr[i] = arr[i + 1];
//     }
//     arr[n - 1] = tem;
// }
// int leftRotate(int arr[], int n, int d)
// {
//     for(int i=0;i<d;i++)
//     {
//         leftRotateone(arr,n);

//     }
// }

//! BETTER APPROACH WITH 0(N) T.C AND 0(D)A.S
int leftRotate(int arr[], int n, int d) {
    int temp[d];
    for (int i = 0; i < d; i++) {
        temp[i] = arr[i];
    }
    for (int i = d; i < n; i++) {
        arr[i - d] = arr[i];
    }
    for (int i = 0; i < d; i++) {
        arr[n - d + i] = temp[i];
    }
}
//! BEST APPROACH WITH 0(N) T.C AND 0(1) A.S
// int reverse(int arr[],int low,int high)
// {
//     while(low<high)
//     {
//         swap(arr[low],arr[high]);
//         high--,low++;
//     }
// }
// int leftRotate(int arr[], int n, int d)
// {
//     reverse(arr,0,d-1);
//     reverse(arr,d,n-1);
//     reverse(arr,0,n-1);
// }
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    leftRotate(arr, n, 3);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}