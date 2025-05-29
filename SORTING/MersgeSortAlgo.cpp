#include <bits/stdc++.h>
using namespace std;

void MergeFun(int arr[], int low, int mid, int high)//*UTILITY FUNCTION FOR MERGE SORT ALGO
{
    int n1 = mid - low + 1, n2 = high - mid;
    int left[n1], right[n2];

    for (int i = 0; i < n1; i++)
    {
        left[i] = arr[i];
    }
    for (int j = 0; j < n2; j++)
    {
        right[j] = arr[n1 + j];
    }

    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
        {
            arr[k] = left[i];
            i++, k++;
        }
        else
        {
            arr[k] = right[j];
            j++, k++;
        }
    }

    while (i < n1)
    {
        arr[k] = left[i];
        i++, k++;
    }
    while (j < n2)
    {
        arr[k] = right[j];
        j++, k++;
    }
}
void MergeSort(int arr[],int l,int r)
{
   if(l<r)
    {
        int mid=l+(r-l)/2;
        MergeSort(arr,l,mid);
        MergeSort(arr,mid+1,r);
        MergeFun(arr,l,mid,r);
    }
   
}
int main()
{
     int arr[] = {10, -5, 5,2,45,10,78,20};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "BEFORE SORTING" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    MergeSort(arr,0,n-1);
    cout << "AFTER SORTING" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}