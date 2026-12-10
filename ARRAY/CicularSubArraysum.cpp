#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH T.C O(n^2)
// int CircularSum(int arr[],int n)
// {
//     int res=arr[0];

//     for(int i=0;i<n;i++)
//     {
//         int curr_max=arr[i];
//         int curr_sum=arr[i];

//         for(int j=1;j<n;j++)
//         {
//             int idx=(i+j)%n;
//             curr_sum+=arr[idx];
//             curr_max=max(curr_sum,curr_max);

//         }
//         res=max(res,curr_max);
//     }
//     return res;
// }

//! EFFICINET APPROACH T.C=O(N)
//*FIRST WE WILL FIND THE USM OF NORMAL SUB ARRAY USING KADANES ALGO..
int normalSum(int arr[], int n) {
    int res = arr[0];

    int curr_sum = arr[0];
    for (int i = 1; i < n; i++) {
        curr_sum = max(arr[i], curr_sum + arr[i]);

        res = max(res, curr_sum);
    }

    return res;
}
//*NOW WE WILL FIND RESULT I.E MAXIMM SUM OF CIRCULAR SUB ARRAY
int CircularSum(int arr[], int n) {
    int max_normal = normalSum(arr, n);
    if (max_normal < 0)
        return max_normal;

    int arr_sum = 0;
    for (int i = 0; i < n; i++) //*THIS WHOLE LOOP IS HELPING IN FINDING THE MINIMUM POSSIBLE SUM
                                //NAD IF WE SUBTARCT THAT FROM
    {                           //*WHOLE SUM WE GET MAX MUM SUM
        arr_sum += arr[i];
        arr[i] = -arr[i]; //*THIS IS FOR ALTERING THE ELEMENT
    }

    int max_cir =
        arr_sum +
        normalSum(arr, n); //*finding max sum of altered array and adding to the sum of normal array
                           //which will give *maximum sum of circular subarray;

    return max(max_cir, max_normal);
}

int main() {
    int arr[] = {10, -5, 5};

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << CircularSum(arr, n);
    return 0;
}