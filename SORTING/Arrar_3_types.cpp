#include<bits/stdc++.h>
using namespace std;

void SortArr(vector<int> & arr)
{
    int n=arr.size();

    //!ARRAY OF 0's and 1's and 2's
    // int i=0,k=0,h=n-1;

    // while(k<n && k<=h)
    // {
    //     if(arr[k]==0)
    //     {
    //         swap(arr[i],arr[k]);
    //         i++;
    //         k++;
    //     }
    //     else if(arr[k]==2)
    //     {
    //         swap(arr[h],arr[k]);
    //         h--;
           
    //     }
    //     else{

    //     k++;
    //     }
    // }
    //!THREE WAY PARTITION AROUD PIVOT

    // int i=0,j=n-1,m=0, pivot=2;

    // while(m<=j)
    // {
    //     if(arr[m]<pivot)
    //     {
    //         swap(arr[i],arr[m]);
    //         i++,m++;
    //     }
    //     else if(arr[m]>pivot){
    //         swap(arr[m],arr[j]);
    //         j--;
    //     }
    //     else{
    //         m++;
    //     }
    // }

    //!PARTION BETWEN RANGE
     int start = 0, end = n - 1,lowVal=5,highVal=10;
 
    // Traverse elements from left
    for (int i = 0; i <= end;) {
        // If current element is smaller than
        // range, put it on next available smaller
        // position.
        if (arr[i] < lowVal) {
            // if i and start are same in that case we can't
            // swap swap only if i is greater than start
            if (i == start) {
                start++;
                i++;
            }
            else
                swap(arr[i++], arr[start++]);
        }
 
        // If current element is greater than
        // range, put it on next available greater
        // position.
        else if (arr[i] > highVal)
            swap(arr[i], arr[end--]);
 
        else
            i++;
    }

 
   
}
int main()
{
 
    vector<int>arr={10,5,6,3,20,9,40};
     for(int n:arr)
    {
        cout<<n<<" ";
    }
    cout<<endl;
    SortArr(arr);

    for(int n:arr)
    {
        cout<<n<<" ";
    }
    return 0;
}