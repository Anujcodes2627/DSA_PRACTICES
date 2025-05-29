#include <iostream>
#include <string.h>
using namespace std;

//!naive approach
int moveZero(int arr[], int n)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==0)
        {
            for(int j=i+1;j<n;j++)
            {
                if(arr[j]!=0)
                {
                    swap(arr[i],arr[j]);
                }
            }
        }
    }
}
//!MOVES ZERO TO END
// int moveZero(int arr[], int n)
// {
//     int j = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] != 0)
//         {
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//             j++;
//         }
//     }
// }
//!MOVES ZERO TO START
int moveZerostart(int arr[], int n)
{

    int j = n - 1;
    for (int i = n - 1; i >= 0;)
    {
        if (arr[i] != 0)
        {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i--, j--;
        }
        else
            i--;
    }
}

int main()
{
    int arr[] = {0,0,0,10,0};
    int n = sizeof(arr) / sizeof(arr[0]);

    moveZero(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}