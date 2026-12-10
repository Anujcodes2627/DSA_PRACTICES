#include <bits/stdc++.h>
using namespace std;

void Boundarytraversal(vector<vector<int>> arr) {
    int c = 0;           //*for col refrence nothing more so that to count no of element in each row
    if (arr.size() == 1) //*IF only one row is there
    {
        for (int i = 0; i < arr[c].size(); i++) {
            cout << arr[0][i] << " ";
        }
    }

    else if (arr[c].size() == 1) //*If only one column is there
    {
        for (int i = 0; i < arr.size(); i++) {
            cout << arr[i][0] << " ";
        }
    }

    // //!Only For Square Matrix
    // else{
    //     int i,j;
    //     for(i=0;i<arr.size();i++)
    //     {
    //         cout<<arr[0][i]<<" ";
    //     }
    //     i-=1;

    //     for(j=1;j<arr.size();j++)
    //     {
    //         cout<<arr[j][i]<<" ";
    //     }
    //     j=i-1;;
    //     for(;j>=0;j--)
    //     {
    //         cout<<arr[i][j]<<" ";
    //     }
    //     j++;
    //     i-=1;
    //     for(;i>=1;i--)
    //     {
    //         cout<<arr[i][j]<<" ";

    //     }

    //}
    //! For any Matrix
    else {
        int R = arr.size();    //*no. of rows
        int C = arr[c].size(); //*no. of coloumns

        for (int i = 0; i < C; i++) {
            cout << arr[0][i] << " ";
        }
        for (int i = 1; i < R; i++) {
            cout << arr[i][C - 1] << " ";
        }
        for (int i = C - 2; i >= 0; i--) {
            cout << arr[R - 1][i] << " ";
        }
        for (int i = R - 2; i > 0; i--) {
            cout << arr[i][0] << " ";
        }
    }
}
int main() {
    vector<vector<int>> arr = {{1, 2, 3, 4}, {5, 6, 7, 8}};
    Boundarytraversal(arr);
    return 0;
}