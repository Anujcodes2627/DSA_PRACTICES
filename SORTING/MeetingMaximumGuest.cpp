#include <bits/stdc++.h>

using namespace std;

int MaximumGuest(int arr[], int dep[], int n)
{
    sort(arr, arr + n);
    sort(dep, dep + n);

    int i = 1, j = 0, res = 1, curr = 1;

    while (i < n && j < n)
    {
        if (arr[i] <= dep[j])
        {
            curr++;
            i++;
        }

        else
        {
            curr--;
            j++;
        }
        res = max(res, curr);
    }
    return res;
}
int main()
{
    int arr[]={900,940};
    int dep[]={1000,1030};

    int n=sizeof(arr)/sizeof(arr[0]);

    cout<<MaximumGuest(arr,dep,n);

    
    return 0;
}