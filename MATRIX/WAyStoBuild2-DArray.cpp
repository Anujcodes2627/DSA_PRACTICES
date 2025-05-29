#include <bits/stdc++.h>
using namespace std;

int main()
{
    int m = 2, n = 3;
    //*Simple Method
    // int arr[m][n];
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cin >> arr[i][j];
    //     }
    // }
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    //*1>Double Pointer
    // int **arr;
    // arr = new int *[m];
    // for (int i = 0; i < m; i++)
    // {
    //     arr[i] = new int[n];
    // }
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cin >> arr[i][j];
    //     }
    // }
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    //*2>Array of Pointer
    // int *arr[m];
    // for (int i = 0; i < m; i++)
    // {
    //     arr[i] = new int[n];
    // }
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cin >> arr[i][j];
    //     }
    // }
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    //*3>Array of vectors

    // vector<int> arr[m];
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {

    //         arr[i].push_back(10);
    //     }
    // }
    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    //*Vector Of vector

    vector<vector<int>> arr;

    // for (int i = 0; i < m; i++)
    // {
    //     vector<int> temp;
    //     for (int j = 0; j < n; j++)
    //     {
    //         temp.push_back(111);
    //     }
    //     arr.push_back(temp);
    // }

    // for (int i = 0; i < m; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         cout << arr[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    return 0;
}