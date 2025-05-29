#include <bits/stdc++.h>
using namespace std;
//! NAIVE SOLUTION
// void CountDistinct(vector<int> arr, int k)
// {
//     int n = arr.size();

//     for (int i = 0; i < n - k + 1; i++)
//     {
//         int cnt = 0;
//         for (int j = 0; j < k; j++)
//         {
//             bool flag = false;
//             for (int p = 0; p < j; p++)
//             {
//                 if (arr[j + i] == arr[p + i])
//                 {
//                     flag = true;
//                     break;
//                 }
//             }
//             if (flag == false)
//             {
//                 cnt++;
//             }
//         }
//         cout << cnt << " ";
//     }
// }
//!HASING BASED SOLUTION WITH SET
// void CountDistinct(vector<int>arr,int k)
// {
//     int n=arr.size();
//     for(int i=0;i<n-k+1;i++)
//     {
//         unordered_set<int>s(arr.begin()+i,arr.begin()+i+k);
//         cout<<s.size()<<" ";
//         s.clear();
//     }

// }
//!HASHING BASED SOLUTION USING MAP
void CountDistinct(vector<int> arr, int k)
{

     int n = arr.size();
    if (n < k) {
        cout << "Window size is larger than the array size." << std::endl;
       
    }

    unordered_map<int, int> mp;
    //* Initialize the map with the first window
    for (int i = 0; i < k; ++i) {
        mp[arr[i]]++;
    }

    //~ Output the size of the map for the first window
    cout << mp.size() << " ";

    //* Slide the window over the rest of the array
    for (int i = k; i < n; ++i) {
        // Remove the element going out of the window
        if (mp[arr[i - k]] == 1) {
            mp.erase(arr[i - k]);
        } else {
            mp[arr[i - k]]--;
        }

        // Add the new element coming into the window
        mp[arr[i]]++;

        // Output the size of the map for the current window
         cout << mp.size() << " ";
    }
}
int main()
{
    vector<int> arr = {10, 20, 20, 10, 30, 40, 10};
    CountDistinct(arr, 4);
    return 0;
}