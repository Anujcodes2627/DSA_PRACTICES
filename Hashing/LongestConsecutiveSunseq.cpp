#include <bits/stdc++.h>
using namespace std;
//! NAIVE SOLUTION T.C=O(NLOGN) A.S=O(1)
// int LongestSunsequence(vector<int> arr)
// {
//     int n = arr.size();

//     sort(arr.begin(), arr.end());
//     int ans = 0, curr = 1;

//     for (int i = 1; i < n; i++)
//     {
//         if (arr[i - 1] == arr[i] - 1)
//         {
//             curr++;
//         }
//         else
//         {
//             ans = max(ans, curr);
//             curr = 1;
//         }
//     }
//     ans=max(curr,ans)
//     return ans;
// }
//! HASHING BASED SOLUTION

// int LongestSunsequence(vector<int> arr){
//     int n=arr.size();
//     int ans=0,cnt=1,curr;
//     unordered_set<int>s(arr.begin(),arr.end());

//         curr=arr[0];
//         int i=1;
//    while(i<n)
//     {
//         if(s.find(curr+1)!=s.end())
//         {
//             curr++;
//             cnt++;
//             ans=max(cnt,ans);
//         }
//         else{
//             curr=arr[i];
//             i++;
//             cnt=1;
//         }

//     }
//     return ans;
// }
//! ONE MORE HASHING BASED SOLTUION
int LongestSunsequence(vector<int> arr)
{
    int n = arr.size();
    unordered_set<int> s(arr.begin(), arr.end());
    int curr = 0, ans = 0;

    for (int i = 0; i < n; i++)
    {
        if (s.find(arr[i] - 1) == s.end())
        {

            curr = 1;
            while (s.find(arr[i] + curr) != s.end())
            {
                curr++;
                ans = max(curr, ans);
            }
        }

        ans = max(curr, ans);
    }
    return ans;
}

int main()
{
    vector<int> arr = {10,30, 20};
    cout << LongestSunsequence(arr);
    return 0;
}