#include <bits/stdc++.h>
using namespace std;

void Prints(int idx, vector<int> &ds, int s, int sum, vector<int> arr, int n)
{
    if (idx == n)
    {
        if (s == sum)
        {
            for (auto x : ds)
            {
                cout << x << " ";
            }
            cout << endl;
        }
        return; 
    }
    //Include element
    ds.push_back(arr[idx]);
    s += arr[idx];
    Prints(idx + 1, ds, s, sum, arr, n);
    //Not include element
    ds.pop_back();
    s -= arr[idx];
    Prints(idx + 1, ds, s, sum, arr, n);
}
//! Printing Only One

bool prints(int idx, vector<int> &ds, int s, int sum, vector<int> arr, int n)
{
    if (idx == n)
    {
        if (s == sum)
        {
            for (auto x : ds)
            {
                cout << x << " ";

            }
            return true;
            cout << endl;
        }
        return false; 
    }
    //Include element
    ds.push_back(arr[idx]);
    s += arr[idx];
    if(prints(idx + 1, ds, s, sum, arr, n)==true)return true;
    //Not include element
    ds.pop_back();
    s -= arr[idx];
    if(prints(idx + 1, ds, s, sum, arr, n))return true;
    return false;
}


int main()
{
    vector<int>arr={1,2,1};
    int k=2;
    vector<int>ds;
        Prints(0,ds,0,k,arr,arr.size());
        prints(0,ds,0,k,arr,arr.size());
    return 0;
}