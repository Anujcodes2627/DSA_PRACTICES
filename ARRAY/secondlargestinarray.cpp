#include <bits/stdc++.h>

#include <string.h>
using namespace std;
int largestnum(int arr[], int n)
{
    int max = 0;
    int i, k = 0;

    for (i = 0; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
            k = i;
        }
    }

    return k;
}
// int secondlargest(int arr[], int n)
// {
//     int max=largestnum(arr,n);

//     int res=-1;

//     for (int j = 0; j < n; j++)
//     {
//         if (arr[j] != arr[max] )

//         {
//             if(res== -1)

//             {

//            res=j;

//             }

//             else if(arr[j]>arr[res])
//             {
//                 res= j;
//             }
//         }
//     }
//     return res;

//}
//! ONE MORE SOLUTION WORKS ON ONLY ONE TRAVERSAL OF THE ARRAY
int secondlargest(int arr[], int n)
{
    int secondlar = INT_MIN, first = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > first)
        {
            secondlar = first;
            first = arr[i];
        }
        else if (arr[i] != first)
        {
            if (arr[i] > secondlar && arr[i] < first)
            {
                secondlar = arr[i];
            }
        }
    }
    return secondlar;
}
int main()
{
    int arr[] = {15, 20, 78, 4, 8};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << secondlargest(arr, n);
    return 0;
}