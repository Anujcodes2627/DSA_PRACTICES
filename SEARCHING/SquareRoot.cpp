#include <bits/stdc++.h>
using namespace std;
//! NAIVE SOLUTION WITH TC.O(SQRTX)
// int SquareRoot(int x)
// {
//     int i=1;
//     while (i*i<=x)
//     {
//         i++;
//     }
//     return i-1;

// }
//! BINARY SEARCH BASED APPROACH
int SquareRoot(int x)
{
    int l = 1, h = x, ans = -1;

    while (l <= h)
    {
        int mid = (l + h) / 2;
        int mysq = mid * mid;

        if (mysq == x)
            return mid;

        else if (mysq > x)
        {
            h = mid - 1;
        }

        else
        {
            l = mid + 1;
            ans = mid;
        }
    }
    return ans;
}
int main()
{
    int x;
    cin >> x;
    cout << SquareRoot(x);
    return 0;
}