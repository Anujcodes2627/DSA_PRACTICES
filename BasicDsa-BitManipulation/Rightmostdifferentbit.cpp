#include <bits/stdc++.h>
using namespace std;
int main()
{
    if (m == n)
        return -1;
    int count = 1;

    while (m != 0 || n != 0)
    {
        if (m & 1 != n & 1)
        {
            return count;
        }
        else
        {
            count++;
            m = m >> 1;
            n = n >> 1;
        }
    }

    return count;
}
return 0;
}