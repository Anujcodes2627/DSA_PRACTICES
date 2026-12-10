#include <bits/stdc++.h>
using namespace std;
int Lastindec(int arr[], int n, int x) {
    int l = 0, h = n - 1;

    while (l <= h) {
        int mid = (l + h) / 2;

        if (arr[mid] > x)
            h = mid - 1;

        else if (arr[mid] < x)
            l = mid + 1;

        else {
            if (mid == n - 1 || arr[mid + 1] != arr[mid])
                return mid;
            else
                l = mid + 1;
        }
    }
    return -1;
}
//*RECURSICE CODE
// int Lastindec(int arr[], int n,int l, int h, int x)
// {
//     if (l > h)
//         return -1;

//     int mid = (l + h) / 2;
//     if (arr[mid] > x)
//         return Lastindec(arr, n,l, mid - 1, x);
//     else if (arr[mid] < x)
//         return Lastindec(arr, n,mid + 1, h, x);
//     else
//     {
//         if(mid==n-1||arr[mid]!=arr[mid+1])
//         return mid;

//         else
//         return Lastindec(arr,n,mid+1,h,x);
//     }
// }
int main() {
    int arr[] = {15, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << Lastindec(arr, n, 15);
    return 0;
}