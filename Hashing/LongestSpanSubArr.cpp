//?Q->LONGEST COMMON SPAN WITH SAME SUM IN TWO BINARY ARRAY

#include <bits/stdc++.h>
using namespace std;
//! NAIVE APPROACH T.C=O(N^2) A.S=O(1);
// int LongestSpan(vector<int>arr1,vector<int>arr2)
// {

//     int ans=0;

//     for(int i=0;i<arr1.size();i++)
//     {
//         int sum1=0,sum2=0;
//         for(int j=i;j<arr1.size();j++)
//         {
//             sum1+=arr1[j];
//             sum2+=arr2[j];
//             if(sum1==sum2)
//             {
//                 ans=max(ans,j-i+1);
//             }

//         }
//     }
//     return ans;

// }
int LongestSpan(vector<int> arr1, vector<int> arr2)
{

    vector<int> temp(arr1.size());
    for (int i = 0; i < arr1.size(); i++)
    {
        temp[i] = arr1[i] - arr2[i];
    }

    unordered_map<int, int> mp;
    int ans = 0, presum = 0;
    for (int i = 0; i < arr1.size(); i++)
    {
        presum += temp[i];

        if (presum == 0)
        {
            ans = i + 1;
        }

        if (mp.find(presum) == mp.end())
        {
            mp.insert({presum, i});
        }
        if (mp.find(presum) != mp.end())
        {
            ans = max(ans, i - mp[presum]);
        }
    }
    return ans;
}
int main()
{
    vector<int> arr1 = {1, 1, 1};
    vector<int> arr2 = {1, 1, 1};
    cout << LongestSpan(arr1, arr2);

    return 0;
}