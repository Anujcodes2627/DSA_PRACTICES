#include <bits/stdc++.h>
using namespace std;
//! Naive approach
// int Median(vector<vector<int>>arr)
// {
//     int n=arr.size(),m=arr[0].size();
//     int k=n*m;
//     vector<int>temp;
//     for(int i=0;i<n;i++)
//     {
//         for(int j=0;j<m;j++)
//         {
//             temp.push_back(arr[i][j]);

//         }
//     }
//     sort(temp.begin(),temp.end());

//     if(k%2==0)
//     {
//         int s=(k/2)+((k/2)+1);
//         return temp[s];
//     }

//     else{
//         return temp[(k+1)/2-1];
//     }
//  }
int Median(vector<vector<int>> arr) {
    int n = arr.size(), m = arr[0].size();
    int min = arr[0][0], max = arr[0][m - 1];

    for (int i = 0; i < n; i++) {
        if (min > arr[i][0]) {
            min = arr[i][0];
        }
        if (max < arr[i][m - 1]) {
            max = arr[i][m - 1];
        }
    }
    int medpos = (n * m + 1) / 2;

    while (min < max) {
        int mid = (min + max) / 2;
        int midpos = 0;

        for (int i = 0; i < n; i++) {
            midpos += upper_bound(begin(arr[i]), end(arr[i]), mid) - begin(arr[i]);
        }

        if (midpos < medpos) {
            min = mid + 1;
        } else {
            max = mid;
        }
    }
    return min;
}
int main() {
    vector<vector<int>> arr = {{1, 10, 20}, {15, 25, 35}, {5, 30, 40}};
    cout << Median(arr);
    return 0;
}