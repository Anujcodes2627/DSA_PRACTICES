#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH  T.C =O((M+N)*LOG(M+N)) A.S =O(M+N)
// void unionOfArr(int a[], int b[], int n, int m)
// {
//     int c[m + n];
//     for (int i = 0; i < n; i++)
//     {
//         c[i] = a[i];
//     }
//     for(int j=0; j<m;j++)
//     {
//         c[j+n]=b[j];
//     }

//     sort(c,c+m+n);
//     for(int i=0;i<m+n;i++)
//     {
//         if(i==0||c[i]!=c[i-1])
//         {
//             cout<<c[i]<<" ";
//         }
//     }
// }

//! APPROACH BASED ON MERGE SORT 
//!T.C =O(M+N) A.S=O(1)
//*own idea
// void unionOfArr(int a[], int b[], int n, int m)
// {
//     int i = 0, j = 0;

//     while (i < n && j < m)
//     {
//         if (i > 0 && a[i] == a[i - 1])
//         {
//             i++;
//         }
//         else if (j > 0 && b[j] == b[j - 1])
//         {
//             j++;
//         }
//         else if (a[i] <= b[j])
//         {
//             cout <<a[i]<<" ";
//             i++;
//             if(a[i]==b[j])
//             {
//                 j++;
//             }
//         }

//         else
//         {
//             cout << b[j] <<" ";
//             j++;
//         }
//     }
//     while (i < n)
//     {
//         if (i > 0 && a[i] == a[i - 1])
//         {
//             i++;
//             continue;
//         }
//         else
//         {
//             cout << a[i]<<" ";
//             i++;
//         }
//     }
//     while (j < m)
//     {
//         if (j > 0 && b[j] == b[j - 1])
//         {
//             j++;
//             continue;
//         }
//         else
//         {
//             cout << b[j]<<" ";
//             j++;
//         }
//     }
// }
//! APPROACH BASED ON MERGE SORT
//*SAME AS own idea BUT LITTLE BIT DIFF
//!T.C =O(M+N) A.S=O(1)
void unionOfArr(int a[], int b[], int n, int m)
{
    int i = 0, j = 0;

    while (i < n && j < m)
    {
        if (i > 0 && a[i] == a[i - 1])
        {
            i++;
            continue;
        }
        if (j > 0 && b[j] == b[j - 1])
        {
            j++;
            continue;
        }
        if (a[i] < b[j])
        {
            cout << a[i] << " ";
            i++;
        }
        else if (a[i] > b[j])
        {
            cout << b[j] << " ";
            j++;
        }
        else
        {
            cout << a[i] << " ";
            j++;
            i++;
        }
    }
    while (i < n)
    {
        if (i > 0 && a[i] != a[i - 1])
        {
            cout << a[i] << " ";
            i++;
        }
    }
    while (j < m)
    {
        if (j > 0 && b[j] != b[j - 1])
        {

            cout << b[j] << " ";
            j++;
        }
    }
}
int main()
{
    int a[] = {2, 3, 3, 3, 4, 4};
    int b[] = {4, 4};
    int n = sizeof(a) / sizeof(a[0]);
    int m = sizeof(b) / sizeof(b[0]);
    unionOfArr(a, b, n, m);
    return 0;
}