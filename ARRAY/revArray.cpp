#include <iostream>
#include <string.h>
using namespace std;
int main()
{
    int arr[] = {4, 7, 0, 1, 2, 4}, n;

    n = sizeof(arr) / sizeof(arr[0]);

    //!using while loop

    // int i=0,j=n-1;

    // while(i<j)
    // {
    //    int temp=arr[j];
    //    arr[j]=arr[i];
    //    arr[i]=temp;
    //    i++,j--;
    // }

    //!using for loop
    int j = n - 1;

    for (int i = 0; i < n / 2; i++)
    {
        int temp = arr[j];
        arr[j] = arr[i];
        arr[i] = temp;
        j--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i];
    }

    return 0;
}