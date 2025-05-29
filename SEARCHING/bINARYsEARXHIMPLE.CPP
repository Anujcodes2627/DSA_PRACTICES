#include <bits/stdc++.h>
using namespace std;
//! THIS ALGORITHM IS  DEPENDS ON WHETHER ARRAY IS SORTED OR NOT
//*T.C=O(LOGN) IN SOME CASES
//! ITERATIVE SOLUTION
// int BinarySearch(int arr[], int x, int n)
// {
//     int low = 0;
//     int high = n -1;

//     while (low <= high)
//     {
//         int mid = (low + high) / 2;

//         if (arr[mid] == x)
//             return mid;

//         if (arr[mid] > x)
//         {
//             high = mid-1;
//         }
//         else if (arr[mid] < x)
//         {
//             low = mid + 1;
//         }
//     }
//     return -1;
// }

//! RECURRSIVE SOLUTION
int BinarySearch(int arr[], int high, int low, int x)
{
    if(low>high)
    return -1;
    int mid = (low + high) / 2;

    if (arr[mid] == x)
        return mid;

    else if (arr[mid] > x)
        return BinarySearch(arr, mid - 1, low, x);

    else 
        return BinarySearch(arr, high, mid + 1, x);
}
int main()
{

    int arr[] = {10,10};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << BinarySearch(arr, n - 1, 0, 10);
    return 0;
}