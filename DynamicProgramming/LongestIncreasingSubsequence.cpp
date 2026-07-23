#include <bits/stdc++.h>
using namespace std;
//! Dynamic Programming Based Solution
int LongestIncreasingSubsequence(vector<int> arr)
{
    int n = arr.size();

    //^ Create a vector to store the length of the longest increasing subsequence (LIS) ending at each index
    vector<int> lis(n, 1); //^ Initialize all values to 1, as each element is an LIS of length 1 by itself

    //^ Iterate through the array to compute LIS values
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            //^ If arr[j] is smaller than arr[i], it can be included in the increasing subsequence
            if (arr[j] < arr[i])
            {
                //^ Update LIS at index i by considering the LIS ending at index j
                lis[i] = max(lis[i], lis[j] + 1);
            }
        }
    }

    //^ Find the maximum value in the LIS array, which is the length of the longest increasing subsequence
    int res = 0;
    for (int x : lis)
    {
        res = max(res, x);
    }

    return res; //^ Return the length of the longest increasing subsequence
}

//! Binary Search Based Solution

//^ Function to find the index of the smallest element in `tail` which is greater than or equal to `x`
    int CielIdx(vector<int> tail, int l, int r, int x)
    {
        while (r > l)  //^ Perform binary search
        {
            int mid = l + (r - l) / 2;  //^ Calculate the middle index

            if (tail[mid] >= x)  //^ If `mid` element is greater than or equal to `x`, move `r` to `mid`
            {
                r = mid;
            }
            else
            {
                l = mid + 1;  //^ If `mid` element is less than `x`, move `l` to `mid + 1`
            }
        }
        return r;  //^ Return the position where `x` should be placed
    }

//^ Function to find the length of the Longest Increasing Subsequence (LIS) using Binary Search
int LISBinary(vector<int> arr)
{
    int n = arr.size();

    vector<int> tail(n);  //^ `tail` array helps in constructing LIS
    tail[0] = arr[0];  //^ Initialize the first element of `tail`
    int len = 1;  //^ Length of LIS starts with 1

    for (int i = 1; i < n; i++)
    {
        if (tail[len - 1] < arr[i])  //^ If `arr[i]` is greater than the last element of `tail`, extend LIS
        {
            tail[len] = arr[i];
            len++;  //^ Increase the length of LIS
        }
        else  //^ If `arr[i]` is smaller or can replace an existing value in `tail`
        {
            int c = CielIdx(tail, 0, len - 1, arr[i]);  //^ Find the position to replace
            tail[c] = arr[i];  //^ Replace with `arr[i]` to maintain a potential LIS
        }
    }
    return len;  //^ Return the length of the Longest Increasing Subsequence
}

int main()
{
    vector<int> arr = {3, 4, 2, 8, 10};
    cout << LongestIncreasingSubsequence(arr);
    cout<<LISBinary(arr);
    return 0;
}