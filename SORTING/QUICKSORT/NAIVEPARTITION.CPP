#include<bits/stdc++.h>
using namespace std;

void Partition(int arr[],int low,int high,int pivot)
{
    int temp[high-low+1];//*SINCE SIZE OF ARRAY IS NOT DEFINBED WE USE HIGH-LOW+1 TO FIND IT
    int idx=0;
    for(int i=low;i<=high;i++)
    {
        if(arr[i]<=arr[pivot])
        {
            temp[idx]=arr[i];
            idx++;

        }
    }
     for(int i=low;i<=high;i++)
    {
        if(arr[i]>arr[pivot])
        {
            temp[idx]=arr[i];
            idx++;

        }
    }
    for(int i=0;i<high-low+1;i++)
    {
        arr[i]=temp[i];
    }

}
// int main()
// {
//     int arr[]={3,8,6,12,10,7};
//     int n=sizeof(arr)/sizeof(arr[0]);
//     Partition(arr,0,n-1,5);
//     for(int i=0;i<n;i++)
//     {
//         cout<<arr[i]<<" ";
//     }
// return 0;
// }