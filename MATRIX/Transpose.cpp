#include <bits/stdc++.h>
using namespace std;
//! Naive Solution Uses Extra Space
// void Transpose(vector<vector<int>>&arr)
// {
//   int temp[arr.size()][arr.size()];
//     for(int i=0;i<arr.size();i++)
//     {
//         for(int j=0;j<arr[i].size();j++){
//             temp[i][j]=arr[j][i];

//         }
//     }
//      for(int i=0;i<arr.size();i++)
//     {
//         for(int j=0;j<arr[i].size();j++){
//             arr[i][j]=temp[i][j];
//             cout<<arr[i][j]<<" ";

//         }
//         cout<<endl;
//     }
// }
//! Efficient Solution
void Transpose(vector<vector<int>>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        for (int j = i + 1; j < arr.size(); j++) {
            swap(arr[i][j], arr[j][i]);
        }
    }
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[i].size(); j++) {

            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    vector<vector<int>> arr = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
    Transpose(arr);

    return 0;
}