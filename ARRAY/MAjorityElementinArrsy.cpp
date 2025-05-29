#include <bits/stdc++.h>
using namespace std;
//! naive solution worse than naive 😂😂😂 but good approach handles most cases written by own
// int MAjorityEle(int arr[], int n)
// {
//     int currmajor = 0;
//     int index_curr = -1;
//     int limit = n / 2;
//     int precount=1;

//     for (int i = 0; i < n; i++)
//     {
//         int count = 0;
//         for (int j = i; j < n; j++)
//         {
//             if(arr[i]==currmajor)
//             break;
//             if (arr[i] == arr[j])
//             {
//                 count++;
//                 precount=max(count,precount);
//             }
//         }
//         if (count > limit && count>=precount)
//         {
//             currmajor=arr[i];
//             index_curr=i;
//         }
//     }
//     return index_curr;
// }
//! NAIVE SOLUTION
//  int MAjorityEle(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         int count = 1;
//         for (int j = i + 1; j < n; j++)
//         {
//             if (arr[i] == arr[j])
//                 count++;
//         }

//         if(count>n/2)
//         return i;
//     }
//     return -1;
// }
int MAjorityEle(int arr[], int n)
{
    //*first phse of Moores voting to find cadidtae

    int res = 0, count = 1;

    for (int i = 0; i < n; i++)
    {
        if (arr[res] == arr[i])
            count++;

        else
        {
            count--;
        }

        if (count == 0)
        {
            res = i;
            count = 1;
        }
    }
//*second step to find if cadidate is majority or not
    count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[res] == arr[i])
            count++;

        if (count > n / 2)
            return i;
    }
}

int main()
{
    int arr[] = {3, 7, 4, 7, 7, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << MAjorityEle(arr, n);
    return 0;
}