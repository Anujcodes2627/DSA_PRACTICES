#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH T.C O((M+N)*LOG(M+N)) A.S O(M+N)
// void mergeArray(int a[], int b[], int m, int n)
// {
//     int c[m + n];
//     for (int i = 0; i < m; i++)
//     {
//         c[i] = a[i];
//     }
//     for (int j = 0; j < m; j++)
//     {
//         c[m + j] = b[j];
//     }

//     for (int i = 0; i < m + n; i++)
//     {
//         cout << c[i];
//     }
// }
//! EFFICIENT APPROACH T.C 0(M+N) A.S O(M+M)
void mergeArray(int a[], int b[], int m, int n)
{
    int c[m + n];
    int i = 0, j = 0, k = 0;

    while (i < m && j < n)
    {
        if (a[i] <= b[j])
        {
            c[k] = a[i];
            i++, k++;
        }

        else
        {
            c[k] = b[j];
            k++, j++;
        }
    }

    while (i < m)
    {
        c[k] = a[i];
        k++, i++;
    }
    while (j < n)
    {
        c[k] = b[j];
        k++, j++;
    }
    for (int i = 0; i < m + n; i++)
    {
        cout << c[i];
    }
}

int main()
{
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {6, 7, 8, 9};
    int m = sizeof(a) / sizeof(a[0]);
    int n = sizeof(b) / sizeof(b[0]);
    mergeArray(a, b, m, n);
    return 0;
}