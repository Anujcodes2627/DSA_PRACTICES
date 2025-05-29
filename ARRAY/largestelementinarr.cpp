#include <iostream>
#include <string.h>
using namespace std;
//!TC=O(n)
int largestnum(int arr[], int n)
{
    int max = 0;
    int i, k = 0;

    for (i = 0; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
            k = i;
        }
    }

    return k;
}
//!TC=O(n^2)
int getlargest(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        bool flag = true;

        for (int j = 0; j < n; j++)
        {
            if (arr[j] > arr[i])
            {
                flag = false;
                break;
            }
        }
        if (flag == true)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
   
 int arr[] = {15, 20, 78, 4, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << getlargest(arr, n);
    return 0;
}