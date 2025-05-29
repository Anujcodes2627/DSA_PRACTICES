#include <iostream>

using namespace std;
//! recursive solution
// int fab(int n)
// {
//     if(n<=1)
//     return n;

//     return fab(n-1)+fab(n-2);
// }

//! normal solution
int fab(int k)
{
    int f = 0, s = 1, n;

    for (int i = 0; i < k; i++)
    {
        if (i <= 1)
           cout<< i;

        else
        {

            n = f + s;
            f = s;
            s = n;
            cout << n;
        }
    }
    
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << fab(i);
    }

    return 0;
}