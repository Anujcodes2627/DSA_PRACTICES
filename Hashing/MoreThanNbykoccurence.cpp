#include<bits/stdc++.h>
using namespace std;
//!NAIVE APPROACH T.C= O(NlogN) A.S=O(1)
// void Occurence(vector<int>arr,int k)
// {
//     sort(arr.begin(),arr.end());//*O(NlogN)
//     int n=arr.size();
//     for(int i=0;i<n;i++)//*0(N)
//     {
//         if(i>0&&arr[i]==arr[i-1])
//         {
//             continue;
//         }
//         int count=0;
//         for(int j=i;j<n;j++)
//         {
//             if(arr[i]==arr[j])
//             {
//                 count++;
//             }    
//         }
//         if(count>n/k)
//         {
//             cout<<arr[i]<<" ";
//         }
//     }
//     return ;
    
// }
//!HASHMAP BASED SOLUTION T.C=O(N) A.S=O(N)
// void Occurence(vector<int>arr,int k )
// {
//     int n=arr.size();
//     unordered_map<int,int>mp;

//     for(int i:arr)
//     {
//         mp[i]++;
//     }

//     for(auto x:mp)
//     {
//         if(x.second>n/k)
//         {
//             cout<<x.first<<" ";
//         }
//     }
//     return;

// }
//!EFFICIENT WHEN N>>K
void Occurence(vector<int>arr,int k)
{
    int n=arr.size();
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++)
    {
        if(mp.find(arr[i])!=mp.end())
        {
            mp[arr[i]]++;
        }

        else if(mp.size()<k-1)
        {
            mp.insert({arr[i],1});
        }
        else{
            for(auto j:mp)
            {
                j.second--;

            }
        }
    }

    for( auto x:mp)
    {
        if(x.second>n/k)
        {
            cout<<x.first<<" ";
        }
    }
    return ;

}
int main()
{
    vector<int>arr={30,10,20,20,10,20,30,30,10};
    Occurence(arr,4);
return 0;
}