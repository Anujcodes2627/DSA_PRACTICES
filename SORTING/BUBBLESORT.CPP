#include <bits/stdc++.h>
using namespace std;
//!T.C=O(N^2) A.S=O(1)
// int BUbbleSort(int *arr, int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         for (int j = 0; j < n - 1-i; j++)
//         {
//             if (arr[j] > arr[j+1])
//                 swap(arr[j+1], arr[j]);
//         }
//     }
// }
//!A MORE OPTIMIZED APPROACH FOR IF ARRAY IS ALREADY SORETD OR SORTED IN BETWEEN passes not all passes need to run
int BUbbleSort(int *arr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped=false;
        for (int j = 0; j < n - 1-i; j++)
        {
            if (arr[j] > arr[j+1])
            {
                swap(arr[j+1], arr[j]);
                swapped=true;

            }
        }

        if(swapped==false)
        break;
    }
}
int main()
{
    int arr[] = {10, -5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout<<"BEFORE SORTING"<<endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i]<<" ";
    }
    cout<<endl;
    
   

    BUbbleSort(arr, n);
     cout<<"AFTER SORTING"<<endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i]<<" ";
    }
    return 0;
}