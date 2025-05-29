#include <bits/stdc++.h>
using namespace std;
//! ITTERATIVE SOLUTION
 int FirstOccur(int arr[], int n, int x)
{
    int l = 0, h = n - 1;
    int idx = -1;
    while (l <= h)
    {
        int mid = (l + h) / 2;

        if (arr[mid]> x)
        {
            h=mid-1;
        }

        else if (arr[mid] < x)
        {
            l = mid + 1;
        }

        else
        {
            if(mid==0||arr[mid-1]!=arr[mid])
            return mid;

            else
            h=mid-1;
        }
    }
}
//     //*NOT WRONG BUT WE HAVE PERFORMED SAME THING IN EXISTING CODE
    // if (arr[idx] == x && idx > 0)
    // {
    //     int i=idx;
    //     while (i > 0)
    //     {
    //         if (arr[idx]== arr[i - 1])
    //         {
    //             i= i-1;
    //             idx=i;
    //         }
    //         else{
    //             break;
    //         }

    //     }
    // }
//     return idx;
// }
//! RECURSIVE SOLUTION
// int FirstOccur(int arr[], int l, int h, int x)
// {
//     if (l > h)
//         return -1;
//     int mid = (l + h) / 2;

//     if (arr[mid] > x)
//         return FirstOccur(arr, mid - 1, l, x);

//     else if(arr[mid]<x)
//         return FirstOccur(arr, h, mid + 1, x);

//     else
//     {
//         if(mid==0||arr[mid-1]!=arr[mid])
//         return mid;

//         else
//         return FirstOccur(arr,l,mid-1,x); 
//     }
// }

int main()
{

    int arr[] = {1,20,15, 15, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << FirstOccur(arr,n,15);
    return 0;
}