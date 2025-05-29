#include <iostream>
#include <string.h>
using namespace std;
// int removeDupli(int arr[],int n)
// {
//     int size=n;
//      for (int i = 0; i < n; i++)
//     {
//         for (int j = n - 1; j > i; j--)
//         {
//             if (arr[i] == arr[j])
//             {
//                 arr[j] = arr[j + 1];
//                 size=size-1;
//             }
//         }
//     }
//     return size;
// }
//! NAIVE
// int removeDupli(int arr[],int n)
// {
//     int temp[n];
//     temp[0]=arr[0];
//     int res=1;

//     for(int i=1;i<n;i++)
//     {
//         if(temp[res-1]!=arr[i])
//         {
//             temp[res]=arr[i];
//             res++;
//         }
//     }

//     for(int i=0;i<res;i++)
//     {
//         arr[i]=temp[i];
//     }

//     return  res;
// }
//!EFFicient app
int removeDupli(int arr[],int n)
{
    int res=1;
    for(int i=1;i<n;i++)
    {
        if(arr[i]!=arr[res-1])
        {
            arr[res]=arr[i];
            res++;
        }

    }
    return  res;

}
int main()
{

    int arr[] = {10, 20, 20, 30, 30, 30, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int size = removeDupli(arr, n);

    cout << size;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i];
    }
    return 0;
}