#include <bits/stdc++.h>
using namespace std;

//! Iterative Approach

int fabIt(int n)
{
    int curr, prev = -1, pr = 1;
    for (int i = 0; i < n; i++)
    {
        curr = prev + pr;
        cout << curr << " ";
        prev = pr;
        pr = curr;
    }
}

//! Simple Recursive Approach
int fabRec(int n)
{
    if (n == 0 || n == 1)
        return n;

    return fabRec(n - 1) + fabRec(n - 2);
}

//! Using Memoization

vector<int> memo(1000, -1);

int fabmemo(int n)
{
    //^ Agr memo mein hai tho return krr rhe hai aur agr nhi hai tho
    //^ caluculate krke memo mein update krke return kr rhe hai
    if (memo[n] == -1)
    {
        int res;
        if (n == 0 || n == 1)
        {
            res = n;
        }
        else
        {
            res = fabmemo(n - 1) + fabmemo(n - 2);
        }
        memo[n] = res;
    }
    return memo[n];
}

//! Using Tabualtion

int fibTab(int n)
{
    vector<int> f(n + 1, 0);
    f[0] = 0, f[1] = 1;
    for (int i = 2; i <= n; i++)
    {
        f[i] = f[i - 1] + f[i - 2];
    }
    return f[n];
}
int main()
{

    cout << fabRec(3);
    cout << fabmemo(3);
    cout << fibTab(3); 
    return 0;
}