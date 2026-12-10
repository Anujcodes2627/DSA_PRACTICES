#include <bits/stdc++.h>

using namespace std;
//*APPROACH BY OWN  PHLE KOI EK INDEX NIKALO FIR AGE AUR PEECHEKE SARE NUMBERS KO GIN LO USING LOOPS
// int numberOfOccur(int arr[], int n, int x)
// {
//     int l = 0, h = n - 1;
//     int idx = -1;
//     int count = 0;

//     while (l <= h)
//     {
//         int mid = (l + h) / 2;
//         if (arr[mid] > x)
//             h = mid - 1;

//         else if (arr[mid] < x)
//             l = mid + 1;

//         else
//         {
//              idx = mid;
//             count++;
//             break;
//         }
//     }

//     int i = idx;

//     while (i > 0)
//     {
//         if (arr[i - 1] == x)
//         {
//             count++;
//             i--;
//         }

//         else
//             break;
//     }
//     i = idx;
//     {
//         while(i<n-1)
//         {
//             if(arr[i+1]==x)
//             {
//                 count++;
//                 i++;
//             }
//             else
//             break;
//         }
//     }

//     return count;
// }
//*APPROACH BASED ON FIRST AND LAST INDEX METHOD
// C++ program to count occurrences of an element
// in a sorted array.

/* if x is present in arr[] then returns the count
    of occurrences of x, otherwise returns 0. */
int count(int arr[], int x, int n) {
    /* get the index of first occurrence of x */
    int* low = lower_bound(arr, arr + n, x);

    // If element is not present, return 0
    if (low == (arr + n) || *low != x)
        return 0;

    /* Else get the index of last occurrence of x.
        Note that we are only looking in the
        subarray after first occurrence */
    int* high = upper_bound(low, arr + n, x);

    /* return count */
    return high - low;
}

int main() {
    int arr[] = {15, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << count(arr, 15, n);
    return 0;
}