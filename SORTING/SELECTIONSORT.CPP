#include <bits/stdc++.h>
using namespace std;
//! T.C=O(N^2) A.S=O(N) NAIVE IMPLEMENTATION
int SelectionSort(int arr[], int n)
{
    int temp[n];
    for (int i = 0; i < n; i++)
    {
        int min_idx = 0;

        for (int j = 1; j < n; j++)
        {
            if (arr[j] < arr[min_idx])
                min_idx = j;
        }
        temp[i] = arr[min_idx];
        arr[min_idx] = INFINITY;
    }
    for (int i = 0; i < n; i++)
    {
        arr[i] = temp[i];
    }
}
//! EFFICIENBT IMPLEMENTATIO AS T.C=O(N^2) A.S=O(1)
//*WE CAN GO UPTO LAST ELEMENT OR CAN SKIP IT NO PROBLEM WILL BE THERE
int SelectionSort(int arr[], int n)
{
    for (int i = 0; i < n-1; i++)
    {
        int min_idx = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[min_idx] > arr[j])
                min_idx = j;
        }
        swap(arr[i],arr[min_idx]);
    }
}
int main()
{
    int arr[] = {10, -5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "BEFORE SORTING" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    SelectionSort(arr, n);
    cout << "AFTER SORTING" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}