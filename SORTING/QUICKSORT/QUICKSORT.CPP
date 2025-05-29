#include <bits/stdc++.h>
#include "LAMUTO-PARTITION.CPP"
#include "HOARES-PARTITION.CPP"
#include "NAIVEPARTITION.CPP"
using namespace std;

void LAMUTO_QuickSoet(int arr[],int l,int h)
{
    if(l<h)
    {
        int p=Lpartition(arr,l,h);
        LAMUTO_QuickSoet(arr,l,p-1);
        LAMUTO_QuickSoet(arr,p+1,h);

    }
}
void HOARES_Quicksort(int arr[], int l, int h)
{
    if(l<h)
    {

    int p = Hpartition(arr, l, h);
    HOARES_Quicksort(arr, l, p);
    HOARES_Quicksort(arr, p + 1, h);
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
    HOARES_Quicksort(arr,0,n-1);
//LAMUTO_QuickSoet(arr, 0, n - 1);
   
    cout << "AFTER SORTING" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}