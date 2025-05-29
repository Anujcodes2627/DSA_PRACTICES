//! IMPLIMENTATION OF SLIDING WINDOW TWCHNIQUE
// *1->We compute the sum of the first k elements out of n terms using a linear loop and store the sum in variable window_sum.
// *2->Then we will graze linearly over the array till it reaches the end and simultaneously keep track of the maximum sum.
//* 3->To get the current sum of a block of k elements just subtract the
// *first element from the previous block and add the last element of the current block.

//?Q->FIND THE SUBARRAY of particular size WITH GIVEN SUM USING SLIDING WINDOW
#include <bits/stdc++.h>
using namespace std;
bool SUbaaray(int arr[], int n, int k, int target)
{
    int window_sum = 0;

    for (int i = 0; i < k; i++)
    {
        window_sum += arr[i];
    }

    if (window_sum == target)
        return true;

    for (int i = k; i < n; i++)
    {
        window_sum += (arr[i] - arr[i - k]);
        if (window_sum == target)
            return true;
    }

    return false;
}
//?Q->FIND THE SUBARRAY of particular size WITH max SUM USING SLIDING WINDOW
int maxSum(int arr[], int n, int k)
{
    int window_sum = 0;

    for (int i = 0; i < k; i++)
    {
        window_sum += arr[i];
    }
    int max_sum = window_sum;
    for (int i = k; i < n; i++)
    {
        window_sum += (arr[i] - arr[i - k]);
        max_sum = max(window_sum, max_sum);
    }
    return max_sum;
}
//?GIVEN AN UNSORETD ARRAY OF NON-NEGATIVE INTEGERS.FIND IF THERE IS SUB ARRAY WITH GIVEN SUM OR NOT
//*FOR THIS NAIVE APP WILL BE USING NESTED LOOP
//! EFFICIENT APPROACH IS USING SLIDING WINDOW
//*in this q size of window is not given
bool givenSum(int arr[], int n, int target)
{
    int curr_sum = arr[0];

    int s = 0;
    for (int e = 1; e < n; e++)
    {
        while (curr_sum > target && s < e - 1)
        {
            curr_sum -= arr[s];
            s++;
        }
        if (curr_sum == target)
            return true;
        if (e<n)
            curr_sum += arr[e];
    }
    return (curr_sum==target);
}

//?WRITE A PROGRAM TO PRINT N-BONACCI NUMBER 

int Nbonacci(int n,int m)
{
    // Assuming m > n.
    int a[m] = { 0 };
    a[n - 1] = 1;
    a[n] = 1;
 
    // Uses sliding window
    for (int i = n + 1; i < m; i++)
        a[i] = 2 * a[i - 1] - a[i - n - 1];
 
    // Printing result
    for (int i = 0; i < m; i++)
        cout << a[i] << " ";

}

int main()
{
    int arr[] = {8, 30, -5, 20, 7};

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << givenSum(arr, n, 45);
    return 0;
}