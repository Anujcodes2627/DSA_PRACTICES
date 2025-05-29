#include<bits/stdc++.h>
using namespace std;
int Hpartition(int arr[],int low,int high)
{
    int pivot=arr[low];
    int i=low-1;
    int j=high+1;


    while(true)
    {
        do{
            i++;

        }while(arr[i]<pivot);

        do{
            j--;
        }while(arr[j]>pivot);

       if(i>=j)
       return j;

        swap(arr[i],arr[j]);
   
    }
}
int main()
{
    int arr[]={9,5,6,12,10,7};
    int n=sizeof(arr)/sizeof(arr[0]);
    Hpartition(arr,0,n-1);
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
return 0;
}