#include <bits/stdc++.h>
using namespace std;
// //!T.C O(N) A.S O(N)
// int RepeatingElement(int arr[], int n)
// {

//   bool temp[n];
//   for (int i = 0; i < n; i++)
//   {
//     temp[i] = false;
//   }

//   for (int i = 0; i < n; i++)
//   {
//     if (temp[arr[i]] == true)
//       return arr[i];

//     temp[arr[i]] = true;
//   }
// }
//! T.C O(N) A.S O(1)
//*this is solution if elements start from 1
int RepeatingElement(int arr[], int n) {
    int slow = arr[0], fast = arr[0];
    do {
        slow = arr[slow];
        fast = arr[arr[fast]];
    } while (slow != fast);
    slow = arr[0];
    while (slow != fast) {
        slow = arr[slow];
        fast = arr[fast];
    }
    return slow;
}
//*this is if elements start from 0
int RepeatingElement(int arr[], int n) {
    int slow = arr[0] + 1, fast = arr[0] + 1;
    do {
        slow = arr[slow] + 1;
        fast = arr[arr[fast]] + 1;
    } while (slow != fast);
    slow = arr[0] + 1;
    while (slow != fast) {
        slow = arr[slow] + 1;
        fast = arr[fast] + 1;
    }
    return slow - 1;
}
int main() {
    int arr[] = {1, 0, 2, 3, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << RepeatingElement(arr, n);
    return 0;
}