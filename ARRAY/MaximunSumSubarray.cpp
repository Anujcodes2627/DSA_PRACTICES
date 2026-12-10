#include <bits/stdc++.h>
using namespace std;
//! NAVIVE APPROACH T.C=O(n^2);
// int maxSumSubarr(int arr[],int n)
// {
//     int res=0;

//     for(int i=0;i<n;i++)
//     {
//         int curr=arr[i];
//         for(int j=i+1;j<n;j++)
//         {
//             curr+=arr[j];
//             if(curr>res)
//             {
//                 res=curr;
//             }

//         }
//     }
//     return res;
// }
//! IN THIS APPROACH WE EITHER ADD THE ELMENT AND UPDATE SUM OR WE TAKE THE ELEMNT IF IT IS GREATER
//! THEN SUM OF ITS PREVIOUS ELEMENTS
//! WE TAKE UPDATE SUM AS maxEnd AND THEN UPDATE RES A NEEDED
int maxSumSubarr(int arr[], int n) {
    int res = arr[0];
    int maxEnd = arr[0];
    for (int i = 0; i < n; i++) {
        maxEnd = max(maxEnd + arr[i], arr[i]);

        res = max(res, maxEnd);
    }
    return res;
}
int main() {
    int arr[] = {2, 3, -8, 7, -1, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << maxSumSubarr(arr, n);
    return 0;
}