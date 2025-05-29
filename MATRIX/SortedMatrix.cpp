#include <bits/stdc++.h>
using namespace std;
//! NAIVE SOLUTION T.C O(Row X Coloums)
// void Search(vector<vector<int>>arr,int target){
//     int n=arr.size();
//     for (int  i = 0; i < n; i++)
//     {
//         for(int j=0;j<n;j++)
//         {
//            if(arr[i][j]==target)
//            {
//             cout<<"("<<i<<","<<j<<")";
//            }
//         }
//         cout<<endl;
//     }
//cout<<"Not Found:";
//}
//! Binary Search Based Approach
// void Search(vector<vector<int>>arr,int target)
// {
//     int n=arr.size();
//     int low=0,high=n*n-1;
//     while(low<=high)
//     {
//         int mid=(low+high)/2;
//         int i=mid/n;
//         int j=mid%n;
//         if(arr[i][j]==target)
//         {
//              cout<<"("<<i<<","<<j<<")";
//              return ;
//         }
//         else if(arr[i][j]>target)
//         {
//             low=mid+1;
//         }
//         else{
//             high=mid-1;
//         }

//     }
//     cout<<"Not Found:";
// }
//! LEC BASED SOLUTION
void Search(vector<vector<int>> arr, int target)
{
    int n = arr.size();
    int row = 0, left =n- 1;

    while (row < n && left >= 0)
    {
        if(arr[row][left]==target)
        {
            cout<<"("<<row<<","<<left<<")";
            return;

        }
        else if(arr[row][left]>target)
        {
            left--;

        }
        else{
            row++;
            

        }
    }
    cout<<"Not Found:";
}

int main()
{
    vector<vector<int>> arr = {{10, 20, 30, 40}, {15, 25, 35, 45}, {27, 29, 37, 48}, {32, 33, 39, 50}};
    Search(arr, 20);
    return 0;
}