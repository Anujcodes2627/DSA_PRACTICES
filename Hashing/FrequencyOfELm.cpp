#include <bits/stdc++.h>
using namespace std;
void Frequency(vector<int> arr)
{
    unordered_map<int, int> mp;

    // for (int i = 0; i < arr.size(); i++)
    // {
    //     auto it = mp.find(arr[i]);

    //     if (it != mp.end())
    //     {
    //          it->second++;
    //     }

    //     else
    //     {
    //        mp[arr[i]]=1;
    //     }
    // }

    // for (auto it = mp.begin(); it != mp.end(); it++)
    // {
    //     cout << it->first << " " << it->second << endl;
    // }
    //^ShortHAnd
    for(auto x:arr)
    {
        mp[x]++;
    }
    for(auto it:mp)
    {
          cout << it.first << " " << it.second << endl;
        
    }
}
int main()
{
     vector<int>arr={12,13,12,13,13,18};
     Frequency(arr);
    return 0;
}