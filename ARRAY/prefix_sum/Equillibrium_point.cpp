#include <bits/stdc++.h>
using namespace std;

bool Equillibrium(int arr[], int n) {
    // if (n == 0)
    //     return false;

    // int prefix_sum[n];
    // prefix_sum[0] = arr[0];
    // for (int i = 1; i < n; i++)
    // {
    //     prefix_sum[i] = arr[i] + prefix_sum[i - 1];
    // }
    // int sufix_sum[n];
    // sufix_sum[n-1]=arr[n-1];
    // for(int i =n-2;i>=0;i++)
    // {
    //     sufix_sum[i]=sufix_sum[i+1]+arr[i];

    // }

    // for (int i = 1; i < n-1; i++)
    // {
    //   if(prefix_sum[i-1]==sufix_sum[i+1])
    //   return true;
    // }
    // return false;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    int l_sum = 0;
    for (int i = 0; i < n; i++) {
        if (l_sum == sum - arr[i])
            return true;

        l_sum += arr[i];
        sum -= arr[i];
    }
    return false;
}
int main() {
    int arr[] = {4, 2, 2}, n;

    n = sizeof(arr) / sizeof(arr[0]);
    cout << Equillibrium(arr, n);

    return 0;
}