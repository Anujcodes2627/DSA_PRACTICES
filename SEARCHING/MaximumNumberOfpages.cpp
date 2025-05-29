#include <bits/stdc++.h>
using namespace std;
//*BINARY SEARCH BASED APPROACH

// bool isFiseable(int arr[], int n, int k, int ans)
// {
//     int req = 1, sum = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] + sum > ans)
//         {
//             req++;
//             sum = arr[i];
//         }
//         else
//         {
//             sum += arr[i];
//         }
//     }

//     return req <= k;
// }
// int MaximumPages(int arr[], int n,int k)
// {

//     int res = INT_MAX;

//     int sum = 0,mx=0;
//     for (int i = 0; i < n; i++)
//     {
//         sum += arr[i];
//         mx=max(arr[i],mx);

//     }

//     int l = mx, h = sum;
//     while (l <= h)
//     {
//         int mid = (l + h) / 2;

//         if(isFiseable(arr,n,k,mid))
//         {
//             res=mid;
//             h=mid-1;

//         }

//         else{
//             l=mid+1;
//         }

//     }
//     return res;
// }

//*RECURSION BASED APPROACH
int Sum(int arr[], int b, int e)//!UTILITY FUNCTION
{
    int sum = 0;
    for (int i = b; i <= e; i++)
    {
        sum += arr[i];
    }
    return sum;
}
int MaximumPages(int arr[], int n, int k)
{

    if (k == 1)
        return Sum(arr, 0, n - 1);

    if (n == 1)
        return arr[0];

    int res = INT_MAX;

    for (int i = 1; i < n; i++)
    {
        int temp = Sum(arr, i, n - 1);
        res = min(res, max(MaximumPages(arr, i, k - 1), temp));
    }
    return res;
}

int main()
{
    int arr[] = {10, 20, 10, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << MaximumPages(arr, n, 2);
    return 0;
}
