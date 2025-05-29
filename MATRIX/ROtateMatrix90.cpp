#include<bits/stdc++.h>
using namespace std;
//!Naive SOlution
// void Rotate(vector<vector<int>>arr){
//     int n=arr.size();
//     vector<vector<int>>temp(arr.size(),vector<int>(arr.size()));

   
//     for (int i = 0; i < arr.size(); i++)
//     {
//         for (int j = 0; j < arr.size(); j++)
//         {
//             temp[n-j-1][i] = arr[i][j];
          
//         }
//     }
//     for (int i = 0; i < arr.size(); i++)
//     {
//         for (int j = 0; j < arr.size(); j++)
//         {
//             arr[i][j]=temp[i][j];
//             cout<<arr[i][j]<<" ";
//         }
//         cout << endl;
//     }
// }
//!Efficient Solution
//*TWO WAYS TO DO
//*1->REVERSE ALL THE ROWS FIRST THEN FIND THE TRANSPOSE
//*2->FIND THE TRANSPOSE THE REVERSE ALL THE COLOUMNS
void Rotate(vector<vector<int>>arr){
    //& fIRST WAY
    // for(int i=0;i<arr.size();i++)
    // {
    //     reverse(arr[i].begin(),arr[i].end());
    // }
    // for(int i=0;i<arr.size();i++)
    // {
    //     for(int j=i+1;j<arr.size();j++){
    //         swap(arr[i][j],arr[j][i]);

    //     }
    // }
    //   for(int i=0;i<arr.size();i++)
    // {
    //     for(int j=0;j<arr[i].size();j++){
           
    //         cout<<arr[i][j]<<" ";

    //     }
    //     cout<<endl;
    // }
    //& Second Way
    for(int i=0;i<arr.size();i++)
    {
        for(int j=i+1;j<arr.size();j++){
            swap(arr[i][j],arr[j][i]);

        }
    }
    for(int i=0;i<arr.size();i++)
    {
        int l=0,h=arr.size()-1;
        while(l<h)
        {
            swap(arr[l][i],arr[h][i]);
            l++,h--;
        }
    }
      for(int i=0;i<arr.size();i++)
    {
        for(int j=0;j<arr[i].size();j++){
           
            cout<<arr[i][j]<<" ";

        }
        cout<<endl;
    }

}


int main()
{
        vector<vector<int>> arr = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 16}};
        Rotate(arr);
    return 0;
}