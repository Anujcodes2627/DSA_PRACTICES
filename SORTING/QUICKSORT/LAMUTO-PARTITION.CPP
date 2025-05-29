#include <bits/stdc++.h>
using namespace std;

int Lpartition(int arr[], int low, int high)
{
    int pivot = arr[high];

    int i = low - 1;
    for(int j=low;j<high;j++)
    {
        if(arr[j]<pivot)
        {
            i++;
            swap(arr[i],arr[j]);
        }

    }
    swap(arr[i+1],arr[high]);
    return i+1;
     

}
int main()
{
    int arr[]={3,8,6,12,10,7};
    int n=sizeof(arr)/sizeof(arr[0]);
    Lpartition(arr,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}