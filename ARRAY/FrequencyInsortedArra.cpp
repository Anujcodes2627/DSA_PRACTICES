#include <bits/stdc++.h>
using namespace std;
//! not gives ans as needed
// int frequencyInarray(int arr[], int n)
// {

//     for (int i = 0; i < n; i++)
//     {
//         int counter = 1;
//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[i] == arr[j])
//             {

//                 counter++;
//             }
//         }
//         cout << arr[i] << " " << counter << "\n";
//     }
// }
//! Adiquate answer as per the need
int frequencyInarray(int arr[], int n) {
    int i = 1, count = 1;

    while (i < n) {
        while (i < n && arr[i] == arr[i - 1]) {
            i++;
            count++;
        }

        cout << arr[i - 1] << " " << count << endl;

        i++;
        count = 1;
    }

    if (n == 1 || arr[n - 1] != arr[n - 2]) {
        cout << arr[n - 1] << " " << 1 << endl;
    }
}
int main() {
    int arr[] = {15, 15, 80, 80, 86};
    int n = sizeof(arr) / sizeof(arr[0]);

    frequencyInarray(arr, n);

    return 0;
}