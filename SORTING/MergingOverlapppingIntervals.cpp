// #include <bits/stdc++.h>
// using namespace std;

// vector<pair<int, int>> mergedInterval(vector<pair<int, int>>arr)
// {
//     int k=arr[0].first,j=arr[0].second;
//     vector<pair<int,int>>ans;
//   for(int i=1;i<arr.size();i++)
//   {
//     if(arr[i].first<=j )
//     {
//         j=arr[i].second;

//     }

//     else{
//         pair<int,int> temp;
//         temp=make_pair(k,j);
//         ans.push_back(temp);
//         k=arr[i].first;
//         j=arr[i].second;
//         }
//   }
// return ans;
// }
// int main()
// {

//   vector<pair<int, int>>arr = {make_pair(1,3), make_pair(2, 4),make_pair(5, 7),make_pair(6, 8)};
//    vector<pair<int, int>> ans= mergedInterval(arr);

//    for(int i=0;i<ans.size();i++)
//    {
//     cout<<ans[i].first<<" "<<ans[i].second<<" "<<endl;
//    }

    

//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
struct Interval
{
int s,e;
};

bool mycomp(Interval a,Interval b){ return a.s < b.s; }

void MergedInterval(Interval arr[],int n)
{
    sort(arr,arr+n,mycomp);

    int idx=0;
    for(int i=1;i<n;i++)
    {
        if(arr[idx].e>arr[i].s)
        {
            arr[idx].e=max(arr[idx].e,arr[i].e);
            arr[idx].s=min(arr[idx].s,arr[i].s);

        }
        else{
            idx++;
            arr[idx]=arr[i];
        }
    }
    for (int i = 0; i <= idx; i++)
        cout << "[" << arr[i].s << ", " << arr[i].e << "] ";
}
 


int main()
{
    Interval arr[]
        = { { 1,3 }, { 2, 4 }, { 5,7 }, { 6,9 } };
    int n = sizeof(arr) / sizeof(arr[0]);
   MergedInterval(arr, n);
    return 0;
return 0;
}